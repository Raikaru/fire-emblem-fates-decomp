.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CB91C:
    strh r1, [r0, #0xc]
    mov r0, #0
    bx lr
