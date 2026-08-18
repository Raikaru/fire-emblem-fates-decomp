.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543EC4:
    ldrh r0, [r0, #0x12]
    and r0, r0, #4
    lsr r0, r0, #2
    bx lr
