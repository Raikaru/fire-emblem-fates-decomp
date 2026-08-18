.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543E58:
    ldrsh r0, [r0]
    cmp r0, #0
    movlt r0, #1
    movge r0, #0
    bx lr
