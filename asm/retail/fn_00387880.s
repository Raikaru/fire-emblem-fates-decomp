.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00387880:
    @ StackTrace: map::anonymous_namespace::ProcSkillDamage::NextUnit(void)
    ldr r1, [r0, #0x34]    @ 00387880
    ldr r1, [r1, #0x14]    @ 00387884
    str r1, [r0, #0x34]    @ 00387888
    bx lr                  @ 0038788C
