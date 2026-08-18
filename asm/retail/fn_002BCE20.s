.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002BCE20:
    ldrh r1, [r0, #0x10]
    ldrh r0, [r0, #0x54]
    sub r0, r1, r0
    uxth r0, r0
    bx lr
