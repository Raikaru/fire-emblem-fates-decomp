.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00432524:
    @ StackTrace: event::SetUnit2(const Unit*)
    ldr r1, [pc, #4]    @ 00432524
    str r0, [r1, #4]    @ 00432528
    bx lr    @ 0043252C
