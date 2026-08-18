.syntax unified
.text
.global _fates_text
_fates_text:

.arm
pead_Heap_dump:
    @ StackTrace: pead::Heap::dump(void) const
    bx lr    @ 00539F04
