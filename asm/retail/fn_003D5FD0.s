.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D5FD0:
    push {r4, lr}    @ 003D5FD0
    mov r4, r0    @ 003D5FD4
    bl 0x4f6340    @ 003D5FD8
    cmp r0, #0    @ 003D5FDC
    ldrbne r0, [r0, #0x131]    @ 003D5FE0
    strbne r0, [r4, #0x131]    @ 003D5FE4
    pop {r4, pc}    @ 003D5FE8
