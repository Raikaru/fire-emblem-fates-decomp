.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00135AC4:
    mov r1, #1 @ 00135AC4
    strb r1, [r0, #0x10] @ 00135AC8
    bx lr @ 00135ACC
