.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0013EF08:
    mov r1, #0
    strb r1, [r0]
    str r1, [r0, #1]
    str r1, [r0, #5]
    str r1, [r0, #9]
    str r1, [r0, #0xd]
    bx lr
