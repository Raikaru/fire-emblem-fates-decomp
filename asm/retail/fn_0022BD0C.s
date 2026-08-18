.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0022BD0C:
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    strh r1, [r0, #0x48]
    strh r1, [r0, #0x4a]
    bx lr
