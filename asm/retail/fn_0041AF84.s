.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0041AF84:
    mov r1, #0
    strb r1, [r0, #0x11]
    strb r1, [r0, #0x25]
    strb r1, [r0, #0x29]
    bx lr
