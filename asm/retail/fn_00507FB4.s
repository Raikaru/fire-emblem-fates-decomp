.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EventCamera_IsHitFovy:
    @ StackTrace: EventCamera::IsHitFovy(void) const
    mov r0, #0    @ 00507FB4
    bx lr    @ 00507FB8
