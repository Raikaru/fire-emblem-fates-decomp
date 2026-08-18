.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0040A11C:
    mov r1, #0
    strb r1, [r0]
    str r1, [r0, #4]
    strb r1, [r0, #8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    bx lr
