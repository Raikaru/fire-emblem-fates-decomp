.syntax unified
.text
.global _fates_text
_fates_text:

.arm
unit_Family_BrotherSingle_GetMaxLevel:
    @ StackTrace: unit::Family::BrotherSingle::GetMaxLevel(void) const
    mov r0, #3    @ 0053B828
    bx lr         @ 0053B82C