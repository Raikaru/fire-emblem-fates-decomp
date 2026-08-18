.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MainMenuItem_GetOnX:
    @ StackTrace: MainMenuItem::GetOnX(void)
    mov r0, #0    @ 001B5EA4
    bx lr    @ 001B5EA8