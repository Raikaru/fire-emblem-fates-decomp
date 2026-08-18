.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0022B798:
    ldrh r0, [r0, #0x4a]
    and r0, r0, #0xff
    bx lr
