.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508610:
    add r0, r0, r1, lsl #2
    add r0, r0, r2, lsl #1
    ldrh r0, [r0, #0x24]
    bx lr
