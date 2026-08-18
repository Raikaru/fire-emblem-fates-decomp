.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_GetTotalUsableSize:
    @ StackTrace: ism::GlobalHeap::GetTotalUsableSize(void) const
    mov r0, #0    @ 00524CB4
    bx lr         @ 00524CB8