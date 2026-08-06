.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TPSCamera_Leave:
    @ StackTrace: TPSCamera::Leave(void)
    bx lr    @ 00503FC4
