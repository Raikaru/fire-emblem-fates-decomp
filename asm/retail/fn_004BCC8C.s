.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004BCC8C:
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
