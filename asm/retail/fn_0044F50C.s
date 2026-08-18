.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044F50C:
    mov r1, #0
    strb r1, [r0, #1]
    strb r1, [r0, #8]
    strb r1, [r0, #9]
    strb r1, [r0]
    bx lr
