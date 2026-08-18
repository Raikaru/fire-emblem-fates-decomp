.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DB710:
    mov r2, #0
    mov r1, #0xff
    str r2, [r0, #0x68]
    strb r1, [r0, #0x6c]
    mov r3, r2
    strb r1, [r0, #0x6d]
    strd r2, r3, [r0, #0x60]
    bx lr
