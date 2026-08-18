.syntax unified
.text
.global _fates_text
_fates_text:

.arm
EventCamera_IsHitArea:
    @ StackTrace: EventCamera::IsHitArea(void) const
    mov r0, #0    @ 00507FAC
    bx lr    @ 00507FB0
