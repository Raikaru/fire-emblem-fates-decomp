.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002E07EC:
    mov r2, #0x3e8
    mov r1, #1
    str r2, [r0]
    strb r1, [r0, #4]
    bx lr
