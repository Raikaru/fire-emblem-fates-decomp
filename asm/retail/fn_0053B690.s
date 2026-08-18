.syntax unified
.text
.global _fates_text
_fates_text:

.arm
unit_Family_ParentSingle_GetMaxLevel:
    @ StackTrace: unit::Family::ParentSingle::GetMaxLevel(void) const
    mov r0, #3    @ 0053B690
    bx lr         @ 0053B694