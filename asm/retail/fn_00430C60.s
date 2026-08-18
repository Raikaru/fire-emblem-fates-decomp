.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430C60:
    @ StackTrace: event::GetUnit(void)
    ldr r0, [pc, #4]    @ 00430C60
    ldr r0, [r0]    @ 00430C64
    bx lr    @ 00430C68
