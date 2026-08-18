.syntax unified
.text
.global _fates_text
_fates_text:

.arm
pead_ExpHeap_isFreeable:
    @ StackTrace: pead::ExpHeap::isFreeable(void) const
    mov r0, #1    @ 00539F08
    bx lr         @ 00539F0C