.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_IsHitPos:
    @ StackTrace: TransitionCamera::IsHitPos(void) const
    mov r0, #1    @ 0050BDEC
    bx lr    @ 0050BDF0
