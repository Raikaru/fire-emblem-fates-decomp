.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CancelMenuItem_GetOnY:
    @ StackTrace: CancelMenuItem::GetOnY(void)
    mov r0, #0xb0    @ 001CC978
    bx lr    @ 001CC97C
