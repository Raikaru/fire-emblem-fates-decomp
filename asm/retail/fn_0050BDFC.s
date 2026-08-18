.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_IsHitFovy:
    @ StackTrace: TransitionCamera::IsHitFovy(void) const
    mov r0, #0    @ 0050BDFC
    bx lr    @ 0050BE00
