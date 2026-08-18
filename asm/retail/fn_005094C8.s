.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameFileMenu_IsIdle:
    @ StackTrace: GameFileMenu::IsIdle(void) const
    mov r0, #1    @ 005094C8
    bx lr    @ 005094CC