.syntax unified
.text
.global _fates_text
_fates_text:

.arm
L2DExitMenu_IsSystemCall:
    @ StackTrace: L2DExitMenu::IsSystemCall(void)
    mov r0, #1    @ 0019BB6C
    bx lr    @ 0019BB70
