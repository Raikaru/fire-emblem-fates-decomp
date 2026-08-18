.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004EBAD0:
    @ StackTrace: GameSkip::IsDisable(void)
    ldr r0, [r0, #4]    @ 004EBAD0
    and r0, r0, #1    @ 004EBAD4
    bx lr    @ 004EBAD8
