.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050A6C0:
    add r0, r0, r1, lsl #1
    ldrh r0, [r0, #0x1e]
    bx lr
