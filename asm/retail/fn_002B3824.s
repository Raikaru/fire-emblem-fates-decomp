.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002B3824:
    str r1, [r0, #0x55c]
    mov r0, #0
    bx lr
