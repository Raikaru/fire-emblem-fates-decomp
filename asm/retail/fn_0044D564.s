.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044D564:
    mov r2, #0
    strb r1, [r0]
    str r2, [r0, #4]
    strb r2, [r0, #8]
    bx lr
