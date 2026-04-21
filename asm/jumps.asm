global asm_jump_demo
section .text
asm_jump_demo:
    mov rax, 1
    cmp rax, 1
    je equal
    mov rax, 0
equal:
    ret