.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543E44:
    ldrsh r0, [r0]
    cmn r0, #3
    moveq r0, #1
    movne r0, #0
    bx lr
