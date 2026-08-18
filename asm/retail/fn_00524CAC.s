.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_GetTotalFreeSize:
    @ StackTrace: ism::GlobalHeap::GetTotalFreeSize(void) const
    mov r0, #0    @ 00524CAC
    bx lr         @ 00524CB0