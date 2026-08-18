.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_MsgData_GetEvaluationBattle:
    @ StackTrace: castle::msgdata::MsgData::GetEvaluationBattle(void) const
    mov r0, #0    @ 00542AA4
    bx lr         @ 00542AA8