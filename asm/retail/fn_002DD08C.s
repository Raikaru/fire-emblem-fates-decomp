.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_002DD08C:
    strb r1, [r0, #0x7a] @ 002DD08C
    bx lr @ 002DD090
