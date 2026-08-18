.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_skill_CommonMenuItem_IsSplitWindowTypeDisable:
    @ StackTrace: sortie::skill::CommonMenuItem::IsSplitWindowTypeDisable(void)
    mov r0, #0    @ 004B8D4C
    bx lr         @ 004B8D50