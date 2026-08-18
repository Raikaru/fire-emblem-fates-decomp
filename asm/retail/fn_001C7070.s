.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CharacterMenu_BCall:
    @ StackTrace: CharacterMenu::BCall(void)
    mov r0, #0    @ 001C7070
    bx lr    @ 001C7074