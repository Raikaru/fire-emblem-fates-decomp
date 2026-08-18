.syntax unified
.text
.global _fates_text
_fates_text:

.arm
sortie_skill_PoolMenuItemNone_ACall:
    @ StackTrace: sortie::skill::PoolMenuItemNone::ACall(void)
    mov r0, #0x1000    @ 004B9568
    bx lr              @ 004B956C