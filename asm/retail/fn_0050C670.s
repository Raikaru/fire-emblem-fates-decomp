.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BossWaitingCamera_CanLookAround:
    @ StackTrace: BossWaitingCamera::CanLookAround(void) const
    mov r0, #1    @ 0050C670
    bx lr    @ 0050C674
