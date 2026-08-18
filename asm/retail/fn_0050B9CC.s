.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050B9CC:
    ldrh r0, [r0]
    cmp r0, #0
    movne r0, #1
    bx lr
