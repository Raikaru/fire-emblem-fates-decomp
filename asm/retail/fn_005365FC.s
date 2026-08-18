.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005365FC:
    @ StackTrace: game::packet::castle::msgdata::BattleWin::GetEvaluationBattle(void) const
    ldr r0, [pc, #4]    @ 005365FC
    ldr r0, [r0]    @ 00536600
    bx lr    @ 00536604
    .word 0x0061250C    @ literal: g_BattleWinEvaluationBattle