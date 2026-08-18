.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_IsHitPos:
    @ StackTrace: BossWaitingCamera::IsHitPos(void) const
    mov r0, #1    @ 0050C678
    bx lr    @ 0050C67C
