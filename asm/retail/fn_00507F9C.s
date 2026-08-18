.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507F9C:
    @ StackTrace: EventCamera::CanLookAround(void) const
    ldrsb r0, [r0, #0x61]    @ 00507F9C
    bx lr    @ 00507FA0
