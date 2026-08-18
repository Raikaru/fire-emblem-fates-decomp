.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00479188:
    mov r1, #0
    str r1, [r0, #0xa8]
    str r1, [r0, #0xac]
    bx lr
