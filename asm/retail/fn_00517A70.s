.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00517A70:
    ldr r0, [r0, #0x6c]
    cmp r0, #0
    movne r0, #1
    bx lr
