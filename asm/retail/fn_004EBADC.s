.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EBADC:
    mov r1, #0
    strb r1, [r0]
    mov r2, #1
    str r1, [r0, #0x10]
    str r2, [r0, #4]
    str r1, [r0, #0x18]
    bx lr
