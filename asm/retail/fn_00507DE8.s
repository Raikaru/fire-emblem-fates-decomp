.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507DE8:
    @ StackTrace: BattlePhase::NeedImpactGuard(void) const
    ldr r0, [r0, #4]    @ 00507DE8
    and r0, r0, #0x8000    @ 00507DEC
    mov r0, r0, lsr #15    @ 00507DF0
    bx lr    @ 00507DF4
