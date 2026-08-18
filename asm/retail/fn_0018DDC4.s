.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0018DDC4:
    ldr r2, [r1]
    str r2, [r0]
    ldr r2, [r1, #4]
    str r2, [r0, #4]
    ldr r2, [r1, #8]
    str r2, [r0, #8]
    ldr r1, [r1, #0xc]
    str r1, [r0, #0xc]
    bx lr
