.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_IsHitArea:
    @ StackTrace: TransitionCamera::IsHitArea(void) const
    mov r0, #1    @ 0050BDF4
    bx lr    @ 0050BDF8
