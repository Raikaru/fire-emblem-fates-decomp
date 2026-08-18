.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00539BF8:
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #4
    bx lr
