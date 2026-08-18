.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00250920:
    mov r1, #1
    strb r1, [r0, #0xbd]
    bx lr
