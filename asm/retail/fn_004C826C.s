.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004C826C:
    ldr r1, [r0, #0x148]
    cmp r1, #0
    subgt r1, r1, #1
    strgt r1, [r0, #0x148]
    bx lr
