.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085CC:
    @ StackTrace: FlyingSword::GetRotYDeg(void) const
    vldr s0, [pc]    @ 005085CC
    bx lr    @ 005085D0
    .word 0x00000000    @ 005085D4
