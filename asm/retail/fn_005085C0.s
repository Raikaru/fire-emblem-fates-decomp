.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085C0:
    @ StackTrace: FlyingArrow::GetSpeed(void) const
    vldr s0, [pc]    @ 005085C0
    bx lr    @ 005085C4
    .word 0x43340000    @ 005085C8
