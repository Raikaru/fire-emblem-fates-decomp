.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0013B2F4:
    mov r1, #0
    str r1, [r0]
    strh r1, [r0, #4]
    bx lr
