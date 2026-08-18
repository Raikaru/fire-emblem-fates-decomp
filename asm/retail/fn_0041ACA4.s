.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0041ACA4:
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    bx lr
