.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D4DDC:
    ldr r1, [r0, #0xac]    @ 003D4DDC
    cmp r1, #0    @ 003D4DE0
    beq 0x3d4df4    @ 003D4DE4
    mov r2, #0    @ 003D4DE8
    str r2, [r1, #0xac]    @ 003D4DEC
    str r2, [r0, #0xac]    @ 003D4DF0
    bx lr    @ 003D4DF4
