.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002257A8:
    ldr r1, [r0, #0x58]
    ldr r0, [r0, #0x5c]
    sub r0, r1, r0
    bx lr
