.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobIntroWaitCamera_CanChangeMode:
    @ StackTrace: JobIntroWaitCamera::CanChangeMode(void) const
    mov r0, #0    @ 0050D250
    bx lr    @ 0050D254
