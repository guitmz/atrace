; syscall numbers used by atrace
SYS_WRITE	= 1
SYS_FORK	= 57
SYS_EXECVE	= 59
SYS_EXIT	= 60
SYS_WAIT4	= 61
SYS_PTRACE	= 101

; file descriptor
STDOUT		= 1

; ptrace request numbers
PTRACE_TRACEME	= 0
PTRACE_GETREGS	= 12
PTRACE_SYSCALL	= 24

; matches struct user_regs_struct returned by ptrace
struc REGS {
	; general purpose registers
	.r15		dq ?
	.r14		dq ?
	.r13		dq ?
	.r12		dq ?
	.rbp		dq ?
	.rbx		dq ?
	.r11		dq ?
	.r10		dq ?
	.r9		dq ?
	.r8		dq ?
	; syscall number on entry, return value on exit
	.rax		dq ?
	.rcx		dq ?
	.rdx		dq ?
	.rsi		dq ?
	.rdi		dq ?
	; original syscall number
	.orig_rax	dq ?
	; execution state
	.rip		dq ?
	.cs		dq ?
	.eflags		dq ?
	.rsp		dq ?
	.ss		dq ?
	; segment registers
	.fs_base	dq ?
	.gs_base	dq ?
	.ds		dq ?
	.es		dq ?
	.fs		dq ?
	.gs		dq ?
}

; rdi is the default search for scasb
strlen:
	push rdi                                        ; save the string pointer
	push rcx                                        ; save the counter
	mov rcx, -1                                     ; scan without a fixed limit
	xor eax, eax                                    ; search for the null byte
	repne scasb                                     ; scan until a match
	not rcx                                         ; turn the counter into a length
	dec rcx                                         ; drop the null byte
	mov rax, rcx                                    ; return the length
	pop rcx                                         ; restore the counter
	pop rdi                                         ; restore the string pointer
	ret

; rsi = buffer, rdx = length
print:
	push rsi                                        ; save the buffer
	push rdx                                        ; save the length
	mov rdi, STDOUT                                 ; write to stdout
	mov rax, SYS_WRITE                              ; syscall number
	syscall
	pop rdx                                         ; restore the length
	pop rsi                                         ; restore the buffer
	ret

; Converts numbers to string (adapted from https://board.flatassembler.net/topic.php?p=178500)
; RSI = address of buffer to store converted result
; RDX = bytes to convert to string
; shortcut, 16 bit values only, extend if counts pass 65535
itoa:
	push rbx                                        ; saving rbx
	mov ax, dx                                      ; load numerator into ax
	xor rcx, rcx                                    ; byte buffer index
	mov rbx, 10                                     ; denominator

conversion_loop:
	xor rdx, rdx                                    ; clear the high half of the dividend
	div rbx                                         ; rax = rdx:rax/rbx
	add rdx, '0'                                    ; convert int in rdx to ascii
	push rdx                                        ; save the digit
	inc rcx                                         ; count the digit
	test rax, rax                                   ; any digits left
	jz end_conversion_loop                          ; no, start copying
	jmp conversion_loop                             ; next digit

end_conversion_loop:
	mov rdx, rsi                                    ; destination pointer

copy_reversing_loop:
	pop rax                                         ; next digit
	mov byte [rdx], al                              ; write it
	dec rcx                                         ; count down
	inc rdx                                         ; advance the pointer
	test rcx, rcx                                   ; done
	jz end_copy_reversing_loop                      ; yes
	jmp copy_reversing_loop                         ; next digit

end_copy_reversing_loop:
	mov byte [rdx], 0                               ; null terminate
	pop rbx                                         ; restore rbx
	ret

; Copies data from a reegister to [RDI]
; RSI = address of source data
copySrc:
	mov al, [rsi]                                   ; load byte
	mov [rdi], al                                   ; store byte
	inc rsi                                         ; next source
	inc rdi                                         ; next destination
	cmp byte [rsi], 0                               ; Check for null terminator
	jne copySrc                                     ; loop if not null
	ret

; rdi = destination, rsi = format, rbx = string arg, rdx = int arg
sprintf:
.fmtLoop:
	cmp byte [rsi], '%'                             ; check if we are in the formatting token %
	je .fmt                                         ; if yes, we should format something
	mov al, [rsi]                                   ; otherwise continue copying source str buffer to destination str buffer
	mov [rdi], al                                   ; copy the character
	inc rsi                                         ; next format byte
	inc rdi                                         ; next output byte
	cmp byte [rsi], 0                               ; check if we reached the end of source str buffer
	jne .fmtLoop                                    ; continue if not
	jmp .done                                       ; print destination buffer (formatted) and exit

.fmt:
	inc rsi                                         ; when we reach this point, buffer is at the formatting token % so we need to advance by 1
	cmp byte [rsi], 's'                             ; check if we are formatting a string
	je .fmtStr                                      ; if yes, format it
	cmp byte [rsi], 'd'                             ; check if we are formatting an integer
	je .fmtInt                                      ; if yes, format it
	jmp exit                                        ; exit in case of unknown formatting option (not 's' and not 'd')

.fmtStr:
	mov r12b, [rbx]                                 ; move byte from user input byte to r12
	mov [rdi], r12b                                 ; move byte from r12 to destination str buffer
	inc rbx                                         ; advance user input buffer by 1
	inc rdi                                         ; advance destination buffer by 1
	cmp byte [rbx], 0                               ; check for null terminator
	jne .fmtStr                                     ; if not null, continue formatting this string
	inc rsi                                         ; if null, advance source buffer by 1
	jmp .fmtLoop                                    ; go back to the original formatting loop

.fmtInt:
	push rsi                                        ; save the format pointer
	lea rsi, [itoaBuf]                              ; conversion buffer
	call itoa
	lea rsi, [itoaBuf]                              ; copy the digits
	call copySrc
	pop rsi                                         ; restore the format pointer

	push rdi                                        ; save the output pointer
	lea rdi, [itoaBuf]                              ; buffer to clear
	call clearMem
	pop rdi                                         ; restore the output pointer

	inc rsi                                         ; skip the format letter
	jmp .fmtLoop

.done:
	ret

; rdi = buffer, clears 256 bytes
clearMem:
	mov rcx, 256                                    ; buffer size
	xor rax, rax                                    ; fill byte
	rep stosb                                       ; clear
	ret
