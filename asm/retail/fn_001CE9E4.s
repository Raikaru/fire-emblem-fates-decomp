.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DeleteMenuItem_GetOnY:
    @ StackTrace: DeleteMenuItem::GetOnY(void)
    mov r0, #0x98    @ 001CE9E4
    bx lr    @ 001CE9E8
