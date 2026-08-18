.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_BattleWin_GetEvaluationBattle:
    @ StackTrace: castle::msgdata::BattleWin::GetEvaluationBattle(void) const
    mov r0, #1    @ 00542BFC
    bx lr         @ 00542C00