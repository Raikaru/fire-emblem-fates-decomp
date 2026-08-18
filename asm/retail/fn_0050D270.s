.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobIntroWaitCamera_IsHitFovy:
    @ StackTrace: JobIntroWaitCamera::IsHitFovy(void) const
    mov r0, #0    @ 0050D270
    bx lr    @ 0050D274
