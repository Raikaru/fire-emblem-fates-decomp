.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_GetModeType:
    @ StackTrace: TransitionCamera::GetModeType(void) const
    mov r0, #0    @ 0050BD4C
    bx lr    @ 0050BD50
