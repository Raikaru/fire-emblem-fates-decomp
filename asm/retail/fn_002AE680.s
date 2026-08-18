.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002AE680:
    add r1, r1, r1, lsl #2
    add r0, r0, r1, lsl #2
    add r0, r0, #0x2f8
    bx lr
