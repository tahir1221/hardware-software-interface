; SPDX-License-Identifier: BSD-3-Clause

section .text

global get_max


; RDI = array pointer
; RSI = array length
get_max:
    push rbp
    mov  rbp, rsp

    ; initialize EAX with the first value as currently known maximum
    mov eax, dword [rdi]
    mov dword [rdx], eax
    ; initialize RCX as loop counter for remaining elements
    mov rcx, rsi
    dec rcx

    ; loop over remaining array elements
compare:
    cmp eax, dword [rdi + 4*rcx]
    jge check_end
    mov eax, dword [rdi + 4*rcx]
    mov dword [rdx], ecx
check_end:
    loop compare

    ; result stored in RAX

    leave
    ret

