.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CB79C:
    str r1, [r0]
    strh r2, [r0, #4]
    bx lr
