.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002B8790:
    mov r1, #0 @ 002B8790
    strb r1, [r0, #0x4f4] @ 002B8794
    bx lr @ 002B8798
