.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002CB60C:
    mov r1, #1
    strb r1, [r0]
    mov r1, #0
    strb r1, [r0, #0x10]
    mov r0, #1
    bx lr
