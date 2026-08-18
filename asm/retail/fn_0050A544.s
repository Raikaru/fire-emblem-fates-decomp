.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SubjectCamera_IsHitArea:
    @ StackTrace: SubjectCamera::IsHitArea(void) const
    mov r0, #0    @ 0050A544
    bx lr    @ 0050A548
