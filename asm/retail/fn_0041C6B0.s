.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0041C6B0:
    mov r2, #0
    strb r1, [r0, #8]
    str r2, [r0]
    str r2, [r0, #4]
    bx lr
