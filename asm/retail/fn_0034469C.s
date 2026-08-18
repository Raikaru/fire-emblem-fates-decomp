.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ism_GlobalHeap_ResizeMemBlock:
    @ StackTrace: ism::GlobalHeap::ResizeMemBlock(void*,unsigned int)
    mov r0, #0    @ 0034469C
    bx lr         @ 003446A0
