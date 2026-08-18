.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00361A48:
    @ StackTrace: map::UnitSortCompare(map::UnitRender::Data*,map::UnitRender::Data*,void*)
    vldr s0, [r0, #0xc]    @ 00361A48
    vldr s1, [r1, #0xc]    @ 00361A4C
    bx lr    @ 00361A60
