.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0013B71C:
    mov r1, #0
    strh r1, [r0, #4]
    strh r1, [r0, #6]
    strh r1, [r0, #8]
    strh r1, [r0, #0xa]
    strh r1, [r0, #0xc]
    strb r1, [r0, #0xe]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    mov r0, r1
    bx lr
