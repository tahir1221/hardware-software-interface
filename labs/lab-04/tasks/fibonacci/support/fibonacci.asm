; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    N: dq 7          ; N-th fibonacci number to calculate

section .text
    global main
    extern printf

main:
    push rbp
    mov rbp, rsp

    mov rcx, QWORD [N]       ; we want to find the N-th fibonacci number; N = RCX = 7
    PRINTF64 `%d\n\x0`, rcx  ; DO NOT REMOVE/MODIFY THIS LINE

    ; TODO: calculate the N-th fibonacci number (f(0) = 0, f(1) = 1)
    mov rax, 0
    mov rbx, 1
fibo:
    cmp rcx, 0
    je end_program
    mov r8, rbx
    add rbx, rax
    mov rax, r8
    dec rcx
    jmp fibo

end_program:
    PRINT64 '%d\n\x0', rbx
    xor rax, rax

    leave
    ret
