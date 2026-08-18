.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_MsgData_GetEvaluationVisit:
    @ StackTrace: castle::msgdata::MsgData::GetEvaluationVisit(void) const
    mov r0, #0    @ 00542A9C
    bx lr         @ 00542AA0