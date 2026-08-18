.syntax unified
.text
.global _fates_text
_fates_text:

.arm
JobEnumerator_IsExclusion:
    @ StackTrace: JobEnumerator::IsExclusion(const Job*)
    mov r0, #0    @ 001C8980
    bx lr         @ 001C8984