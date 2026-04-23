%include "printf64.asm"

%define ARRAY_LEN 7

section .data

input dq 122, 184, 199, 242, 263, 845, 911
output times ARRAY_LEN dq 0

section .text

extern printf
global main
main:
    push rbp
    mov rbp, rsp

    ; TODO push the elements of the array on the stack
    ; TODO retrieve the elements (pop) from the stack into the output array
mov r9, ARRAY_LEN
xor r10, r10
.loop_start:
cmp r9, 0
je output_loop

push qword [input + 8 * r10]
inc r10
dec r9
jmp .loop_start

xor r9, r9
output_loop:
cmp r9, ARRAY_LEN
je print

pop qword [output + 8 * r9]
inc r9
jmp output_loop

print:
    PRINTF64 `Reversed array: \n\x0`
    xor rcx, rcx
print_array:
    mov rdx, [output + 8 * rcx]
    PRINTF64 `%ld\n\x0`, rdx
    inc rcx
    cmp rcx, ARRAY_LEN
    jb print_array

    xor rax, rax

    mov rsp, rbp
    pop rbp
    ret
