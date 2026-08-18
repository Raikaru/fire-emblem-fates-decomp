.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004C8280:
    mov r1, #0
    str r1, [r0, #0x140]
    str r1, [r0, #0x144]
    str r1, [r0, #0x148]
    str r1, [r0, #0x14c]
    strb r1, [r0, #0x150]
    bx lr
