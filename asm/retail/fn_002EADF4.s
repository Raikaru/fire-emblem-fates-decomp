.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002EADF4:
    strb r1, [r0, #4]
    str r2, [r0, #8]
    bx lr
