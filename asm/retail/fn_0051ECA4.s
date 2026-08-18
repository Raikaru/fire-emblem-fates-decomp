.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0051ECA4:
    ldr r1, [r0, #0x3c] @ 0051ECA4
    ldr r0, [r0, #0x40] @ 0051ECA8
    sub r0, r1, r0 @ 0051ECAC
    bx lr @ 0051ECB0
