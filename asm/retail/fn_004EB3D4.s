.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameMenu_BuildScrollBarW:
    @ StackTrace: GameMenu::BuildScrollBarW(void)
    mov r0, #0    @ 004EB3D4
    bx lr         @ 004EB3D8