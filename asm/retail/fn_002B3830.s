.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002B3830:
    mov r1, #0
    strb r1, [r0, #0x558]
    bx lr
