.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_IsHitFovy:
    @ StackTrace: BossWaitingCamera::IsHitFovy(void) const
    mov r0, #0    @ 0050C688
    bx lr    @ 0050C68C
