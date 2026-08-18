.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00243F78:
    mov r2, #0
    strh r1, [r0, #0xa]
    str r2, [r0]
    str r2, [r0, #4]
    strh r2, [r0, #8]
    bx lr
