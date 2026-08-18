.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CB82C:
    lsr r2, r1, #8
    strb r2, [r0]
    strb r1, [r0, #1]
    bx lr
