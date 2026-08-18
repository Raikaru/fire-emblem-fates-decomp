.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_IsHitArea:
    @ StackTrace: BossWaitingCamera::IsHitArea(void) const
    mov r0, #1    @ 0050C680
    bx lr    @ 0050C684
