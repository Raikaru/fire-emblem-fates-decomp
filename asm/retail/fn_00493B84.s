.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00493B84:
    mov r3, #0xff
    mov r2, #0
    strb r3, [r0, #0x2d]
    mov r1, r3
    strb r2, [r0, #0x34]
    strb r1, [r0, #0x35]
    bx lr
