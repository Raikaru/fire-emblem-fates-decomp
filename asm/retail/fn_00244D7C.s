.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00244D7C:
    ldr r0, [r0, #8]
    ldrd r2, r3, [r0, #0x14]
    sub r2, r2, r3
    cmp r2, r1
    strhs r1, [r0, #0x10]
    movlo r0, #0
    movhs r0, #1
    bx lr
