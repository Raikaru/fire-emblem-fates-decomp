.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_IsHitPos:
    @ StackTrace: UnitViewerCamera::IsHitPos(void) const
    mov r0, #0    @ 0050C0F4
    bx lr    @ 0050C0F8
