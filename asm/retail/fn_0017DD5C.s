.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0017DD5C:
    mov r2, #0
    strh r2, [r0]
    strh r2, [r0, #2]
    strh r2, [r0, #4]
    bx lr
