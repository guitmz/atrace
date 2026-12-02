format ELF64 executable 3

; shared syscall constants, register struct and string helpers
include "utils.inc"

; syscall(%rdi, %rsi, %rdx, %r10, %r8, %r9)

; all code lives in one executable segment
segment readable executable

; process starts with argc at the top of the stack
entry $                                                 ; entrypoint is current address
	pop rcx                                         ; argc into rcx
	cmp rcx, 2                                      ; argc must be at least two for the self program arg0 and target arg1
	jl usage                                        ; print usage message and exit(1) if not

	add rsp, 8                                      ; skips arg0
	mov r13, rsp                                    ; save argv[1..] to r13
	pop r15                                         ; gets arg1 into r15 (used later by execve syscall)

; split into a tracing parent and a tracee child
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
	xor rsi, rsi                                    ; pid
	xor rdx, rdx                                    ; addr
	xor r10, r10                                    ; data
	mov rax, SYS_PTRACE                             ; syscall number
	syscall                                         ; ptrace(PTRACE_TRACEME, 0, NULL, NULL)

	xor rdx, rdx                                    ; envp is NULL, the child inherits nothing
	mov rsi, r13                                    ; argv[1..] from r13 to rsi
	mov rdi, r15                                    ; arg1 from r15 to rdi
	mov rax, SYS_EXECVE                             ; syscall number
	syscall                                         ; execve(path, argv[], NULL)

	jmp exit                                        ; only reached when execve fails

; wait for the first stop, the SIGTRAP after a successful execve
parent:
	mov rdi, r12                                    ; child pid
	lea rsi, [status]                               ; wait status
	xor rdx, rdx                                    ; options
	xor r10, r10                                    ; rusage
	mov rax, SYS_WAIT4                              ; syscall number
	syscall                                         ; wait(status)

; 1407 is the wait status for a SIGTRAP stop
	cmp [status], 1407                              ; child must stop on execve success
	jne failed_exec                                 ; child did not reach execve

	xor r14, r14                                    ; initializing syscall counter in r14
	mov r15, 1                                      ; start on a syscall entry stop

; each syscall gives two stops, one on entry and one on exit
traceLoop:
	cmp r15, 0                                      ; sign tells which stop we are on
	jg .displaySyscall                              ; positive, entry stop
	jl .continue                                    ; negative, exit stop

; entry stop, read the registers and print the syscall
.displaySyscall:
	mov rdi, PTRACE_GETREGS                         ; request
	mov rsi, r12                                    ; child pid
	xor rdx, rdx                                    ; addr
	lea r10, [regs]                                 ; output buffer
	mov rax, SYS_PTRACE                             ; syscall number
	syscall                                         ; ptrace(PTRACE_GETREGS, pid, NULL, regs)

; turn the syscall number in orig_rax into a name pointer
	lea r8, [syscallMap]                            ; name table
	mov r9, [regs.orig_rax]                         ; syscall number
	mov rdx, r9                                     ; keep the number for the %d format
	cmp r9, syscallCount                            ; inside the table
	jae .unknownName                                ; no, fall back
	mov rbx, [r8 + r9 * 8]                          ; TODO make it better, prettier, etc
	jmp .haveName                                   ; name pointer is ready

; syscall numbers past the table
.unknownName:
	lea rbx, [sys_unknown]                          ; fallback name

; rbx now points at the name string
.haveName:
	lea rsi, [syscallMsg2]                          ; format string
	lea rdi, [outBuf]                               ; destination
	push r12                                        ; sprintf uses r12 as scratch
	call sprintf
	pop r12                                         ; restore the child pid

; print the formatted line
	lea rdi, [outBuf]                               ; text to measure
	call strlen
	mov rdx, rax                                    ; bytes to write
	lea rsi, [outBuf]                               ; text to write
	call print

; clear the buffer for the next line
	lea rdi, [outBuf]                               ; buffer to clear
	call clearMem

	inc r14                                         ; increment syscall counter

; resume the tracee and wait for the next stop
.continue:
	mov rdi, PTRACE_SYSCALL                         ; request
	mov rsi, r12                                    ; child pid
	xor rdx, rdx                                    ; addr
	xor r10, r10                                    ; data
	mov rax, SYS_PTRACE                             ; syscall number
	syscall                                         ; ptrace(PTRACE_SYSCALL, pid, NULL, NULL)

; wait for the next entry or exit stop
	mov rdi, r12                                    ; child pid
	lea rsi, [status]                               ; wait status
	xor rdx, rdx                                    ; options
	xor r10, r10                                    ; rusage
	mov rax, SYS_WAIT4                              ; syscall number
	syscall                                         ; wait(status)

	neg r15                                         ; flip between entry and exit stops
	cmp [status], 1407                              ; TODO: while (WIFSTOPPED(wait_val) && WSTOPSIG(wait_val) == SIGTRAP) ?
	je traceLoop                                    ; still stopped, keep tracing

; tracee is gone, print the total and exit
summary:
	lea rsi, [summaryMsg]                           ; label
	mov rdx, summaryLen                             ; length
	call print

	mov rdx, r14                                    ; syscall count
	lea rsi, [itoaBuf]                              ; conversion buffer
	call itoa
	lea rdi, [itoaBuf]                              ; text to measure
	call strlen

	mov byte [itoaBuf + rax], 10                    ; adding \n to end of string
	inc rax                                         ; include the newline in the length
	lea rsi, [itoaBuf]                              ; text to write
	mov rdx, rax                                    ; bytes to write
	call print

	xor rdi, rdi                                    ; exit(0)
	jmp exit

; execve never returns on success
failed_exec:
	lea rsi, [execErrorMsg]                         ; error text
	mov rdx, execErrorLen                           ; length
	call print

	mov rdi, 1                                      ; exit code 1
	jmp exit

; fork returned an error
failed_fork:
	lea rsi, [forkErrorMsg]                         ; error text
	mov rdx, forkErrorLen                           ; length
	call print

	mov rdi, 1                                      ; exit(1)
	jmp exit

; wrong argument count
usage:
	lea rsi, [usageMsg]                             ; usage text
	mov rdx, usageLen                               ; length
	call print

	mov rdi, 1                                      ; exit(1)

; common exit path, code is already in rdi
exit:
	mov rax, SYS_EXIT                               ; syscall number
	syscall

; user facing text
segment readable

usageMsg	db "Usage: atrace <path_to_elf_file>", 10, 0 ; usage text
usageLen	= $ - usageMsg - 1                      ; length without the null

forkErrorMsg	db "Fork failed!", 10, 0                ; fork error
forkErrorLen	= $ - forkErrorMsg - 1                  ; length without the null

execErrorMsg	db "Failed to execute target", 10, 0    ; exec error
execErrorLen	= $ - execErrorMsg - 1                  ; length without the null

syscallMsg2	db "Syscall detected: %d (%s)", 0xa, 0  ; per syscall format
summaryMsg	db "Total syscalls: ", 0                ; summary label
summaryLen	= $ - summaryMsg - 1                    ; length without the null

include "syscalls.inc"                                  ; syscall name table

; mutable state and buffers
segment readable writeable

regs		REGS                                    ; ptrace register buffer
status		rq 1                                    ; last wait status
itoaBuf		db 256 dup 0                            ; number conversion buffer
outBuf		db 256 dup 0                            ; formatted line buffer
