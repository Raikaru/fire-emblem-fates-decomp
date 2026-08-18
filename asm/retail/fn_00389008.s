.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00389008:
    @ StackTrace: map::Mind::DoubleChange(const Unit*)
    ldrb r1, [r1, #0xf0]  @ 00389008
    strb r1, [r0]         @ 0038900C
    bx lr                 @ 00389010
