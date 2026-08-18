.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CBD50:
    ldr r1, [r0]
    ldrb r0, [r0, #3]
    rev r1, r1
    bic r1, r1, #0xff
    orr r0, r0, r1
    bx lr
