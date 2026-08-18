.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507FA4:
    @ StackTrace: EventCamera::IsHitPos(void) const
    ldrsb r0, [r0, #0x62]    @ 00507FA4
    bx lr    @ 00507FA8
