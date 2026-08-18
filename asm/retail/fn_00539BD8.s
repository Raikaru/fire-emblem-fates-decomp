.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00539BD8:
    add r1, r1, r1, lsl #1
    add r0, r0, r1, lsl #4
    ldrh r0, [r0]
    cmp r0, #0
    movne r0, #1
    bx lr
