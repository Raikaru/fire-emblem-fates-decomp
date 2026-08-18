.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_003871C0:
    @ StackTrace: map::anonymous_namespace::ProcSkillDamage::SkipInputDisable(void)
    ldr r1, [r0, #0x30]    @ 003871C0
    bic r1, r1, #2         @ 003871C4
    str r1, [r0, #0x30]    @ 003871C8
    bx lr                  @ 003871CC
