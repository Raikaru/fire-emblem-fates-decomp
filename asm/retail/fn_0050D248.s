.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobIntroWaitCamera_GetModeType:
    @ StackTrace: JobIntroWaitCamera::GetModeType(void) const
    mov r0, #0    @ 0050D248
    bx lr    @ 0050D24C
