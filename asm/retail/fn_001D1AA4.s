.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ItemEnumerator_IsExclusion:
    @ StackTrace: ItemEnumerator::IsExclusion(const Item*)
    mov r0, #0    @ 001D1AA4
    bx lr         @ 001D1AA8