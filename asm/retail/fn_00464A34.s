.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00464A34:
    ldrb r1, [r1, #0xc]
    str r1, [r0, #8]
    bx lr
