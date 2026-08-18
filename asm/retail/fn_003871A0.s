.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003871A0:
    @ StackTrace: map::anonymous_namespace::ProcSkillDamage::ClearSkipStatus(void)
    ldr r1, [r0, #0x30]    @ 003871A0
    bic r1, r1, #1          @ 003871A4
    str r1, [r0, #0x30]     @ 003871A8
    bx lr                   @ 003871AC
