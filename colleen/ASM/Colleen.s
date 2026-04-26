default rel

global main
extern printf

section .data
	hellostr db "Hello world!", 10, 0 ; db= define bytes, 10= newline, 0 for NULL

section .text

main:
    sub rsp, 8                ; align stack to 16 bytes

    lea rdi, [hellostr]   ; RIP-relative
    xor rax, rax    ; required for variadic functions
    call printf wrt ..plt 

    add rsp, 8                ; restore stack

    mov rax, 0      ; return 0
    ret
