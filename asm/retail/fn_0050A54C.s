.syntax unified
.text
.global _fates_text
_fates_text:

.arm
WaitingCamera_CanLookAround:
    @ StackTrace: WaitingCamera::CanLookAround(void) const
    mov r0, #1    @ 0050A54C
    bx lr    @ 0050A550
