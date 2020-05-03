format ELF64 executable 3

include "utils.inc"

; syscall(%rdi, %rsi, %rdx, %r10, %r8, %r9)

segment readable executable
entry $

    lea rsi, [inMsg]                            ; load initial message to rsi
    mov rdx, inMsgLen                           ; initial message len to rdx
    call print                                  ; call print to display the message

    mov rdi, STDIN                              ; read from STDIN
    lea rsi, [inBuffer]                         ; target buffer
    mov rdx, inBufferLen                        ; target buffer len   
    mov rax, SYS_READ                               
    syscall                                     ; read STDIN to target buffer
    mov byte [rsi + rax - 1], 0                 ; replace \n at end of user input with 0 (rax contains len of bytes read from STDIN)

    ; lea rdi, [number]
    ; call strlen

    ; lea rdi, [outBuffer] 
    ; call itoa

    ; lea rsi, [outBuffer]
    ; mov rdx, 10
    ; call print
    ; jmp exit 

    ;;lea rbx, [inBuffer]
    ; lea rbx, [name]
    ; lea rbx, [number]

    ; lea rsi, [strFmt]
    ; lea rsi, [strFmt2]
    ;;lea rsi, [answerFmt]
    ; lea rsi, [intFmt]
    ;;lea rdi, [outBuffer]


    lea rbx, [inBuffer]
    lea rsi, [answerFmt]
    lea rdi, [outBuffer]
    call printf

    jmp exit

printf:
    fmtLoop:
        cmp byte [rsi], '%'                             ; check if we are in the formatting token %
        je fmt                                          ; if yes, we should format something

        mov al, [rsi]                                   ; otherwise continue copying source str buffer to destination str buffer
        mov [rdi], al
        inc rsi
        inc rdi

        cmp byte [rsi], 0                               ; check if we reached the end of source str buffer
        jne fmtLoop                                     ; continue if not
        je printstuff                                   ; print destination buffer (formatted) and exit
        
        fmt:
            inc rsi                                     ; when we reach this point, buffer is at the formatting token % so we need to advance by 1
            cmp byte [rsi], 's'                         ; check if we are formatting a string
            je fmtStr                                   ; if yes, format it
            cmp byte [rsi], 'd'                         ; check if we are formatting an integer
            je fmtInt                                   ; if yes, format it
            jne exit                                    ; exit in case of unknown formatting option (not 's' and not 'd')

            fmtStr:
                mov r12b, [rbx]                         ; move byte from user input byte to r12
                mov [rdi], r12b                         ; move byte from r12 to destination str buffer
                inc rbx                                 ; advance user input buffer by 1
                inc rdi                                 ; advance destination buffer by 1
                cmp byte [rbx], 0                       ; check for null terminator
                jne fmtStr                              ; if not null, continue formatting this string
                inc rsi                                 ; if null, advance source buffer by 1
                jmp fmtLoop                             ; go back to the original formatting loop

            fmtInt:
                push rdi                            
                lea rdi, [inBuffer]
                call strlen
                dec rax
                mov rdx, rax
                pop rdi
                push rsi
                mov rsi, rdi
                call itoa
                pop rsi
                inc rdi
                inc rsi
                jmp fmtLoop

printstuff:
    lea rdi, [outBuffer]
    call strlen
    mov rdx, rax
    lea rsi, [outBuffer]
    call print

exit:
    xor rdi, rdi                        ; exit 0
    mov rax, SYS_EXIT
    syscall

segment readable
inMsg db "Enter your name: ", 0
inMsgLen = $ - inMsg
answerFmt db "Your name is %s and it contains %d letters!", 0xa, 0

; strFmt db "Your name is %s", 0xa, 0
; strFmt2 db "My name is %s and I am fine!", 0xa, 0
; intFmt db "I am %d years old", 0xa, 0
; name db "Guilherme", 0
number db "Guilherme123", 0

segment readable writeable
inBuffer db 256 dup 0
inBufferLen = $ - inBuffer
outBuffer db 256 dup 0
