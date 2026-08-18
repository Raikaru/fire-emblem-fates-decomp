.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nw_eft_EmitterSimpleCalc_GetPtclType:
    @ StackTrace: nw::eft::EmitterSimpleCalc::GetPtclType(void) const
    mov r0, #0    @ 0051A848
    bx lr    @ 0051A84C