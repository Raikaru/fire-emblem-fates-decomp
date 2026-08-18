.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EC2E4:
    mov r1, #0
    str r1, [r0, #8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x68]
    str r1, [r0, #0x14]
    str r1, [r0, #0x40]
    bx lr
