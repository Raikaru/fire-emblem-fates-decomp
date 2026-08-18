.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00201024:
    mov r1, #0
    strb r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
