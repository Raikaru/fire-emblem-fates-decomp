.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nw_eft_EmitterComplexCalc_GetPtclType:
    @ StackTrace: nw::eft::EmitterComplexCalc::GetPtclType(void) const
    mov r0, #1    @ 0051A858
    bx lr    @ 0051A85C