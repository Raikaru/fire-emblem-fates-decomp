.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430CA0:
    @ StackTrace: event::SetUnit(const Unit*)
    ldr r1, [pc, #4]    @ 00430CA0
    str r0, [r1]    @ 00430CA4
    bx lr    @ 00430CA8
