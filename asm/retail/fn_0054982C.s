.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TPSCamera_GetModeType:
    @ StackTrace: TPSCamera::GetModeType(void) const
    mov r0, #3    @ 0054982C
    bx lr    @ 00549830
