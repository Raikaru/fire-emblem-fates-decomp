.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508AC8:
    add r0, r0, #0x10
    add r0, r0, r1, lsl #3
    bx lr
