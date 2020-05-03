SYS_READ            = 0
SYS_WRITE           = 1
SYS_OPEN            = 2
SYS_FORK            = 57
SYS_EXECVE          = 59
SYS_EXIT            = 60
SYS_WAIT4           = 61
SYS_DUP2            = 33
SYS_PTRACE          = 101

PTRACE_TRACEME      = 0
PTRACE_GETREGS      = 12
PTRACE_SYSCALL      = 24

STDOUT              = 1
STDIN = 0

struc REGS {
        .r15        dq      ?
        .r14        dq      ?
        .r13        dq      ?
        .r12        dq      ?
        .rbp        dq      ?
        .rbx        dq      ?
        .r11        dq      ?
        .r10        dq      ?
        .r9         dq      ?
        .r8         dq      ?
        .rax        dq      ?
        .rcx        dq      ?
        .rdx        dq      ?
        .rsi        dq      ?
        .rdi        dq      ?
        .orig_rax   dq      ?
        .rip        dq      ?
        .cs         dq      ?
        .eflags     dq      ?
        .rsp        dq      ?
        .ss         dq      ?
        .fs_base    dq      ?
        .gs_base    dq      ?
        .ds         dq      ?
        .es         dq      ?
        .fs         dq      ?
        .gs         dq      ?
        .size = $ - .r15
}

strlen:                             ; rdi is the default search for scasb
    push rdi
    push rcx
    mov rcx, -1
    xor eax, eax
    repne scasb
    not rcx
    mov rax, rcx
    pop rcx
    pop rdi
    ret

print:
    push rsi
    push rdx
    mov rdi, STDOUT
    ; mov rdi, 3
    mov rax, SYS_WRITE
    syscall
    pop rdx
    pop rsi
    ret

; Converts numbers to string (adapted from https://board.flatassembler.net/topic.php?p=178500)
; RSI = address of buffer to store converted result
; RDX = bytes to convert to string
itoa:
        push rbx                        ; saving rbx
        mov ax, dx                      ; load numerator into ax
        xor rcx, rcx                    ; byte buffer index
        mov rbx, 10                     ; denominator

conversion_loop:
        xor rdx, rdx
        div rbx                         ; rax = rdx:rax/rbx
        add rdx, '0'                    ; convert int in rdx to ascii
        push rdx
        inc rcx
        test rax, rax
        jz end_conversion_loop
        jmp conversion_loop

end_conversion_loop:
        mov rdx, rsi

copy_reversing_loop:
        pop rax
        mov byte [rdx], al
        dec rcx
        inc rdx
        test rcx, rcx
        jz end_copy_reversing_loop
        jmp copy_reversing_loop
        
end_copy_reversing_loop:
        mov byte [rdx], 0
        pop rbx
        ret

; Copies data from a reegister to [RDI]
; RSI = address of source data
copySrc:
     mov     al, [rsi]    
     mov     [rdi], al    
     inc     rsi
     inc     rdi
     cmp     byte [rsi], 0              ; Check for null terminator
     jne     copySrc                    ; loop if not null
     ret      

sprintf:                                                                                                                                                                                                              
    .fmtLoop:
        cmp byte [rsi], '%'                             ; check if we are in the formatting token %
        je .fmt                                          ; if yes, we should format something

        mov al, [rsi]                                   ; otherwise continue copying source str buffer to destination str buffer
        mov [rdi], al
        inc rsi
        inc rdi

        cmp byte [rsi], 0                               ; check if we reached the end of source str buffer
        jne .fmtLoop                                     ; continue if not
        je .done                                   ; print destination buffer (formatted) and exit

        .fmt:
            inc rsi                                     ; when we reach this point, buffer is at the formatting token % so we need to advance by 1
            cmp byte [rsi], 's'                         ; check if we are formatting a string
            je .fmtStr                                   ; if yes, format it
            cmp byte [rsi], 'd'                         ; check if we are formatting an integer
            je .fmtInt                                   ; if yes, format it
            jne exit                                    ; exit in case of unknown formatting option (not 's' and not 'd')

            .fmtStr:
                mov r12b, [rbx]                         ; move byte from user input byte to r12
                mov [rdi], r12b                         ; move byte from r12 to destination str buffer
                inc rbx                                 ; advance user input buffer by 1
                inc rdi                                 ; advance destination buffer by 1
                cmp byte [rbx], 0                       ; check for null terminator
                jne .fmtStr                              ; if not null, continue formatting this string
                inc rsi                                 ; if null, advance source buffer by 1
                jmp .fmtLoop                             ; go back to the original formatting loop

            .fmtInt:
                push rsi
                lea rsi, [itoaBuf] 
                call itoa

                lea rsi, [itoaBuf]
                call copySrc
                pop rsi
                
                push rdi
                lea rdi, [itoaBuf]
                call clearMem
                pop rdi
                
                ; inc rdi
                inc rsi
                jmp .fmtLoop
            
            .done:
                ret

clearMem:
mov rcx, 256
xor rax, rax
rep stosb
ret
