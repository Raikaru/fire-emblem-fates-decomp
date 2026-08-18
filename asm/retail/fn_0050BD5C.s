.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TransitionCamera_CanLookAround:
    @ StackTrace: TransitionCamera::CanLookAround(void) const
    mov r0, #0    @ 0050BD5C
    bx lr    @ 0050BD60
