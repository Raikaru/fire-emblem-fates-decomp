.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001938D8:
    mov r2, #0
    strh r2, [r0, #2]
    str r2, [r0, #4]
    str r2, [r0]
    str r2, [r0, #8]
    str r2, [r0, #0xc]
    str r2, [r0, #0x10]
    str r2, [r0, #0x14]
    str r2, [r0, #0x18]
    bx lr
