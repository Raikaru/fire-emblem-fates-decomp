.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003D77D4:
    cmp r1, #0    @ 003D77D4
    beq 0x3d77e0    @ 003D77D8
    b 0x3d9604    @ 003D77DC
    bx lr    @ 003D77E0
