.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0044F534:
    mov r1, #1
    strb r1, [r0, #8]
    strb r1, [r0]
    bx lr
