.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_ExpandableUnitHeap_GetStartAddress:
    @ StackTrace: ism::ExpandableUnitHeap::GetStartAddress(void) const
    mov r0, #0    @ 00524F24
    bx lr         @ 00524F28