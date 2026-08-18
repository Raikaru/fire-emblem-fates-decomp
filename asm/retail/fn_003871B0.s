.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003871B0:
    @ StackTrace: map::anonymous_namespace::ProcSkillDamage::SkipInputEnable(void)
    ldr r1, [r0, #0x30]    @ 003871B0
    orr r1, r1, #2         @ 003871B4
    str r1, [r0, #0x30]    @ 003871B8
    bx lr                  @ 003871BC
