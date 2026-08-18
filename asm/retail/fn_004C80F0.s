.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004C80F0:
    mov r1, #1
    strb r1, [r0, #0x150]
    bx lr
