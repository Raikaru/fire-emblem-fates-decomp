.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507DF8:
    @ StackTrace: BattlePhase::NeedImpactShake(void) const
    ldr r0, [r0, #4]    @ 00507DF8
    ands r0, r0, #0x70000    @ 00507DFC
    movne r0, #1    @ 00507E00
    bx lr    @ 00507E04
