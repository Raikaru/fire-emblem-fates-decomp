.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0022B78C:
    ldrh r0, [r0, #0x48]
    and r0, r0, #0xff
    bx lr
