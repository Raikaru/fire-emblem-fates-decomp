.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002A263C:
    mov r2, #3
    strb r1, [r0]
    strb r2, [r0, #8]
    bx lr
