.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_CanChangeMode:
    @ StackTrace: BossWaitingCamera::CanChangeMode(void) const
    mov r0, #0    @ 0050C668
    bx lr    @ 0050C66C
