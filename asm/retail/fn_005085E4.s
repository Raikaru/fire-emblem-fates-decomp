.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085E4:
    add r1, r1, r1, lsl #5
    add r0, r0, r1, lsl #1
    add r0, r0, #0x9c
    bx lr
