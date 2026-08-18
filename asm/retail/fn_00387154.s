.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00387154:
    @ StackTrace: map::anonymous_namespace::ProcSkillCannon::NextUnit(void)
    ldr r1, [r0, #0x30]    @ 00387154
    ldr r1, [r1, #0x14]    @ 00387158
    str r1, [r0, #0x30]    @ 0038715C
    bx lr                  @ 00387160
