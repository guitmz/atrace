format ELF64 executable 3

include "utils.inc"

; syscall(%rdi, %rsi, %rdx, %r10, %r8, %r9)

segment readable executable

entry $                                             ; entrypoint is current address
	pop rcx                                         ; argc into rcx
	cmp rcx, 2                                      ; argc must be at least two for the self program arg0 and target arg1
	jl usage                                        ; print usage message and exit(1) if not

	add rsp, 8                                      ; skips arg0
	mov r13, rsp                                    ; save argv[1..] to r13
	pop r15                                         ; gets arg1 into r15 (used later by execve syscall)

fork:
	mov rax, SYS_FORK                               ; creating child process, rax contains child pid
	syscall                                         ; fork(void)

	mov r12, rax                                    ; save child pid in r12
	cmp rax, 0                                      ; checking what to do based on fork result
	jb failed_fork                                  ; if rax < 0, fork failed, deal with it
	jz child                                        ; if rax = 0, we are the child process
	jnz parent                                      ; if rax != 0, we are the parent process

child:
	mov rdi, PTRACE_TRACEME                         ; indicate that this process is to be traced by its parent
	xor rsi, rsi
	xor rdx, rdx
	xor r10, r10
	mov rax, SYS_PTRACE
	syscall                                         ; ptrace(PTRACE_TRACEME, 0, NULL, NULL)

	xor rdx, rdx
	mov rsi, r13                                    ; argv[1..] from r13 to rsi
	mov rdi, r15                                    ; arg1 from r15 to rdi
	mov rax, SYS_EXECVE
	syscall                                         ; execve(path, argv[], NULL)

	jmp exit

parent:
	mov rdi, r12
	lea rsi, [status]
	xor rdx, rdx
	xor r10, r10
	mov rax, SYS_WAIT4
	syscall                                         ; wait(status)

	cmp [status], 1407                              ; child must stop on execve success
	jne failed_exec

	xor r14, r14                                    ; initializing syscall counter in r14
	mov r15, 1

traceLoop:
	cmp r15, 0
	jg .displaySyscall
	jl .continue

.displaySyscall:
	mov rdi, PTRACE_GETREGS
	mov rsi, r12
	xor rdx, rdx
	lea r10, [regs]
	mov rax, SYS_PTRACE
	syscall                                         ; ptrace(PTRACE_GETREGS, pid, NULL, regs)

	lea r8, [syscallMap]
	mov r9, [regs.orig_rax]
	mov rdx, r9
	cmp r9, syscallCount
	jae .unknownName
	mov rbx, [r8 + r9 * 8]                          ; TODO make it better, prettier, etc
	jmp .haveName

.unknownName:
	lea rbx, [sys_unknown]

.haveName:
	lea rsi, [syscallMsg2]
	lea rdi, [outBuf]
	push r12
	call sprintf
	pop r12

	lea rdi, [outBuf]
	call strlen
	mov rdx, rax
	lea rsi, [outBuf]
	call print

	lea rdi, [outBuf]
	call clearMem

	inc r14                                         ; increment syscall counter

.continue:
	mov rdi, PTRACE_SYSCALL
	mov rsi, r12
	xor rdx, rdx
	xor r10, r10
	mov rax, SYS_PTRACE
	syscall                                         ; ptrace(PTRACE_SYSCALL, pid, NULL, NULL)

	mov rdi, r12
	lea rsi, [status]
	xor rdx, rdx
	xor r10, r10
	mov rax, SYS_WAIT4
	syscall                                         ; wait(status)

	neg r15
	cmp [status], 1407                              ; TODO: while (WIFSTOPPED(wait_val) && WSTOPSIG(wait_val) == SIGTRAP) ?
	je traceLoop

summary:
	lea rsi, [summaryMsg]
	mov rdx, summaryLen
	call print

	mov rdx, r14
	lea rsi, [itoaBuf]
	call itoa
	lea rdi, [itoaBuf]
	call strlen

	mov byte [itoaBuf + rax], 10                    ; adding \n to end of string
	inc rax
	lea rsi, [itoaBuf]
	mov rdx, rax
	call print

	xor rdi, rdi                                    ; exit(0)
	jmp exit

failed_exec:
	lea rsi, [execErrorMsg]
	mov rdx, execErrorLen
	call print

	mov rdi, 1
	jmp exit

failed_fork:
	lea rsi, [forkErrorMsg]
	mov rdx, forkErrorLen
	call print

	mov rdi, 1                                      ; exit(1)
	jmp exit

usage:
	lea rsi, [usageMsg]
	mov rdx, usageLen
	call print

	mov rdi, 1                                      ; exit(1)

exit:
	mov rax, SYS_EXIT
	syscall

segment readable

usageMsg	db "Usage: atrace <path_to_elf_file>", 10, 0
usageLen	= $ - usageMsg - 1

forkErrorMsg	db "Fork failed!", 10, 0
forkErrorLen	= $ - forkErrorMsg - 1

execErrorMsg	db "Failed to execute target", 10, 0
execErrorLen	= $ - execErrorMsg - 1

syscallMsg2	db "Syscall detected: %d (%s)", 0xa, 0
summaryMsg	db "Total syscalls: ", 0
summaryLen	= $ - summaryMsg - 1

include "syscalls.inc"

segment readable writeable

regs		REGS
status		rq 1
itoaBuf		db 256 dup 0
outBuf		db 256 dup 0
