.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ComebackCamera_IsHitPos:
    @ StackTrace: ComebackCamera::IsHitPos(void) const
    mov r0, #0    @ 0050A644
    bx lr    @ 0050A648
