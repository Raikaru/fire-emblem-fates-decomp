.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00135B78:
    mov r1, #0
    str r1, [r0, #4]
    strh r1, [r0, #8]
    strh r1, [r0, #0xc]
    bx lr
