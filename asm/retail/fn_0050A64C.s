.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ComebackCamera_IsHitArea:
    @ StackTrace: ComebackCamera::IsHitArea(void) const
    mov r0, #0    @ 0050A64C
    bx lr    @ 0050A650
