.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001B200C:
    ldr r1, [r1]
    str r1, [r0, #4]
    bx lr
