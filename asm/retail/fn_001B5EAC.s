.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MainMenuItem_GetOnY:
    @ StackTrace: MainMenuItem::GetOnY(void)
    mov r0, #0    @ 001B5EAC
    bx lr    @ 001B5EB0