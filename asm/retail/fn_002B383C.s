.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002B383C:
    mov r1, #1
    strb r1, [r0, #0x558]
    mov r0, #0
    bx lr
