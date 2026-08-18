.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameMenu_BuildScrollBarMarginW:
    @ StackTrace: GameMenu::BuildScrollBarMarginW(void)
    mov r0, #0    @ 004EB450
    bx lr         @ 004EB454