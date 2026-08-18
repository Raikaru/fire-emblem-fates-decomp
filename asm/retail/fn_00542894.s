.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Angel_GetEvaluationVisit:
    @ StackTrace: castle::msgdata::Angel::GetEvaluationVisit(void) const
    mov r0, #1    @ 00542894
    bx lr         @ 00542898