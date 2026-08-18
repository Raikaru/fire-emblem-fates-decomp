.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00297520:
    mov r2, #1
    strb r1, [r0, #0x34]
    strh r2, [r0, #0x3c]
    bx lr
