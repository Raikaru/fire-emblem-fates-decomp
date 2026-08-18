.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00430D48:
    @ StackTrace: event::GetUnit2(void)
    ldr r0, [pc, #4]    @ 00430D48
    ldr r0, [r0, #4]    @ 00430D4C
    bx lr    @ 00430D50
