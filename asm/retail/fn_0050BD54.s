.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_CanChangeMode:
    @ StackTrace: TransitionCamera::CanChangeMode(void) const
    mov r0, #0    @ 0050BD54
    bx lr    @ 0050BD58
