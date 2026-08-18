.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040878C:
    mov r2, #0
    mov r1, #1
    str r2, [r0, #0x100]
    strb r1, [r0, #0x104]
    bx lr
