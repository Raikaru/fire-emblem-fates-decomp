.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EventCamera_CanChangeMode:
    @ StackTrace: EventCamera::CanChangeMode(void) const
    mov r0, #0    @ 00507F94
    bx lr    @ 00507F98
