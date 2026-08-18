.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_GetStartAddress:
    @ StackTrace: ism::GlobalHeap::GetStartAddress(void) const
    mov r0, #0    @ 00524CA4
    bx lr         @ 00524CA8