; SPDX-License-Identifier: BSD-3-Clause

%include "printf64.asm"

section .data
    N dq 9 ; DO NOT MODIFY THIS LINE EXCEPT FOR THE VALUE OF N!
           ; compute the sum of the first N fibonacci numbers
    sum_print_format db "Sum first %ld fibonacci numbers is %ld", 10, 0

section .text
extern printf
global main
main:
    push rbp
    mov rbp, rsp
    sub rsp, 8

    push rbx

    ; TODO: calculate the sum of first N fibonacci numbers
    ;       (f(0) = 0, f(1) = 1)
    xor rax, rax     ;store the sum in rax

    ; Use the loop instruction

    xor r8, r8
    xor r9, r9
    xor rax, rax
    xor rbx, rbx
    inc rax
    mov rcx, [N]
    dec rcx
my_loop:
    add r8, rax
    mov r9, rbx
    mov rbx, rax
    add rax, r9
    loop my_loop

    mov rax, r8
    mov rdi, sum_print_format
    mov rsi, [N]
    mov rdx, rax
    xor eax, eax     ; Required for variadic functions,
                     ; AL = number of XMM args (0 here)
    call printf

    pop rbx
    add rsp, 8
    xor rax, rax
    leave
    ret
