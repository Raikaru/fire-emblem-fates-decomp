.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002AE51C:
    ldr r0, [r0, #0x300]
    uxth r0, r0
    bx lr
