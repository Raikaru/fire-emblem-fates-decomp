.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_MsgData_GetEvaluationIcon:
    @ StackTrace: castle::msgdata::MsgData::GetEvaluationIcon(void) const
    mov r0, #0x56    @ 00542A94
    bx lr            @ 00542A98