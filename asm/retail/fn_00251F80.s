.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00251F80:
    mov r1, #0
    strb r1, [r0, #0xbd]
    bx lr
