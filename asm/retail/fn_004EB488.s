.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameMenu_BuildFont:
    @ StackTrace: GameMenu::BuildFont(void)
    mov r0, #0    @ 004EB488
    bx lr         @ 004EB48C