.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DE808:
    ldr r1, [r0, #8]
    mov r2, #0
    str r1, [r0, #4]!
    str r2, [r0, #8]
    bx lr
