.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D43A8:
    push {r4, lr}    @ 003D43A8
    mov r4, r0    @ 003D43AC
    mov r0, #0x40    @ 003D43B0
    bl 0x113b6c    @ 003D43B4
    cmp r0, #0    @ 003D43B8
    movne r1, r4    @ 003D43BC
    blne 0x38ecd0    @ 003D43C0
    str r0, [r4, #0xb8]    @ 003D43C4
    pop {r4, pc}    @ 003D43C8
