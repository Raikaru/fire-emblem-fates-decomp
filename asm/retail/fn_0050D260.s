.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobIntroWaitCamera_IsHitPos:
    @ StackTrace: JobIntroWaitCamera::IsHitPos(void) const
    mov r0, #1    @ 0050D260
    bx lr    @ 0050D264
