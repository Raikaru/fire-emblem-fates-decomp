.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00250DCC:
    str r1, [r0, #0xb4] @ 00250DCC
    bx lr @ 00250DD0
