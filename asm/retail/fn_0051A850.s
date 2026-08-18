.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nw_eft_EmitterCompactCalc_GetPtclType:
    @ StackTrace: nw::eft::EmitterCompactCalc::GetPtclType(void) const
    mov r0, #3    @ 0051A850
    bx lr    @ 0051A854