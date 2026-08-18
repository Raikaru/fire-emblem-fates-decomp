.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_skill_PoolMenuItemNone_GetSkill:
    @ StackTrace: sortie::skill::PoolMenuItemNone::GetSkill(void)
    mov r0, #0    @ 004B9570
    bx lr         @ 004B9574