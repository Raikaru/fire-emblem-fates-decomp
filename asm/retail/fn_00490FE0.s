.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00490FE0:
    mov r1, #0
    str r1, [r0]
    strb r1, [r0, #4]
    strb r1, [r0, #5]
    bx lr
