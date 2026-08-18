.syntax unified
.text
.global _fates_text
_fates_text:

.arm
DecideMenuItem_GetOnY:
    @ StackTrace: DecideMenuItem::GetOnY(void)
    mov r0, #0xb0    @ 001CDBF0
    bx lr    @ 001CDBF4
