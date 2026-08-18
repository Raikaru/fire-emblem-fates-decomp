.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543E80:
    ldrh r0, [r0, #0x12]
    and r0, r0, #8
    lsr r0, r0, #3
    bx lr
