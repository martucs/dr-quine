default rel

section .data
	hellostr db "Hello world! this is number %d", 10, 0 ; db= define byte(1), 10= newline, 0 for NULL
	number	dd 1 ;dd= define doubleword (4 bytes)

section .text
global main
extern printf
; printf(RDI, RSI, RDX, ...)

main:
    sub rsp, 8                	; align stack to 16 bytes

    lea rdi, [hellostr]   	; RDI resgistry = &hellostr = pointer to "Hello world!\n\0"
    lea rsi, number
    xor rax, rax   		; required for variadic functions
    call printf wrt ..plt	; call printf through the PLT (Procedure Linkage Table), not directly (because of PIE issues)

    add rsp, 8                	; restore stack

    mov rax, 0      ; return 0
    ret
