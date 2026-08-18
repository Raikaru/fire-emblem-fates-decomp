.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002F4164:
    mov r1, #0
    str r1, [r0]
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    strb r1, [r0, #0x11]
    bx lr
