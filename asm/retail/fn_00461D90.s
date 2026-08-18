.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00461D90:
    mov r2, #0
    strb r1, [r0, #0x798]
    str r2, [r0, #0x79c]
    bx lr
