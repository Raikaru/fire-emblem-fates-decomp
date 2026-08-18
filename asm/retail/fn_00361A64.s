.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00361A64:
    @ StackTrace: map::ActorSortCompare(map::Actor*,map::Actor*,void*)
    vldr s0, [r0, #0x14]    @ 00361A64
    vldr s1, [r1, #0x14]    @ 00361A68
    bx lr    @ 00361A7C
