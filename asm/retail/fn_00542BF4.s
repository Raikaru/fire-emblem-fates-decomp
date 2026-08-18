.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_BattleWin_GetEvaluationIcon:
    @ StackTrace: castle::msgdata::BattleWin::GetEvaluationIcon(void) const
    mov r0, #0x55    @ 00542BF4
    bx lr            @ 00542BF8