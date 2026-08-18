.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Establishment_GetEvaluationVisit:
    @ StackTrace: castle::msgdata::Establishment::GetEvaluationVisit(void) const
    mov r0, #1    @ 00542824
    bx lr         @ 00542828