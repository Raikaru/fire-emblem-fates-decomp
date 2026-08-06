.syntax unified
.text
.global _fates_text
_fates_text:

.arm
WaitingCamera_Leave:
    @ StackTrace: WaitingCamera::Leave(void)
    bx lr    @ 001CBD78
