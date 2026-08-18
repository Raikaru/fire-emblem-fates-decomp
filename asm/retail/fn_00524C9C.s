.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_GetMemBlockSize:
    @ StackTrace: ism::GlobalHeap::GetMemBlockSize(const void*) const
    mov r0, #0    @ 00524C9C
    bx lr         @ 00524CA0