.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005085D8:
    @ StackTrace: FlyingSword::GetSpeed(void) const
    vldr s0, [pc]    @ 005085D8
    bx lr    @ 005085DC
    .word 0x430C0000    @ 005085E0
