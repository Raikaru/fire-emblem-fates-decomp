.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TPSCamera_CanChangeMode:
    @ StackTrace: TPSCamera::CanChangeMode(void) const
    mov r0, #1    @ 00549834
    bx lr    @ 00549838
