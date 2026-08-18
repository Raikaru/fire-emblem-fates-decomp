.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SubjectCamera_IsHitPos:
    @ StackTrace: SubjectCamera::IsHitPos(void) const
    mov r0, #1    @ 0050A53C
    bx lr    @ 0050A540
