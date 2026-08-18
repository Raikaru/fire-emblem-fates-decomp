.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_GetTotalSize:
    @ StackTrace: ism::GlobalHeap::GetTotalSize(void) const
    mov r0, #0    @ 00524C94
    bx lr         @ 00524C98