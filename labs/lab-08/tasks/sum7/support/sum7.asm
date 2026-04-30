section .text

global sum7

sum7:
    push rbp
    mov rbp, rsp

    ; TODO: save the used registers and align the stack, if needed
push r10
sub rsp, 8
    ; TODO: implement the sum7 function
xor rax, rax
add rax, rdi
add rax, rsi
add rax, rdx
add rax, rcx
add rax, r9
add rax, r8
mov r10, qword [rbp + 16]
add rax, r10
    ; TODO: restore the used registers and the stack pointer, if altered
add rsp, 8
push r10

    leave
    ret
