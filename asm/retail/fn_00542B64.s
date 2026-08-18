.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_msgdata_Accessory_GetEvaluationVisit:
    @ StackTrace: castle::msgdata::Accessory::GetEvaluationVisit(void) const
    mov r0, #1    @ 00542B64
    bx lr         @ 00542B68