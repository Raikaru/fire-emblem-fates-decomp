.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085A0:
    @ StackTrace: FlyingArrow::GetRotYDeg(void) const
    vldr s0, [pc]    @ 005085A0
    bx lr    @ 005085A4
    .word 0x42B40000    @ 005085A8
