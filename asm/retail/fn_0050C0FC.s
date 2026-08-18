.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_IsHitArea:
    @ StackTrace: UnitViewerCamera::IsHitArea(void) const
    mov r0, #0    @ 0050C0FC
    bx lr    @ 0050C100
