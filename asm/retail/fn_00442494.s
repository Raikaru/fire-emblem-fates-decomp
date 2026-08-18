.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00442494:
    @ StackTrace: title::ProcTitle::SetMainMenuSelectIndex(int)
    ldr r1, [pc, #4]    @ 00442494
    str r0, [r1, #4]    @ 00442498
    bx lr    @ 0044249C
