.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobIntroWaitCamera_IsHitArea:
    @ StackTrace: JobIntroWaitCamera::IsHitArea(void) const
    mov r0, #1    @ 0050D268
    bx lr    @ 0050D26C
