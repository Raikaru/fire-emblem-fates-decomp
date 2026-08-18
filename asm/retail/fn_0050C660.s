.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_GetModeType:
    @ StackTrace: BossWaitingCamera::GetModeType(void) const
    mov r0, #5    @ 0050C660
    bx lr    @ 0050C664
