.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_skill_CurrentMenu_KeyLeft:
    @ StackTrace: sortie::skill::CurrentMenu::KeyLeft(bool)
    bx lr    @ 004B87F4