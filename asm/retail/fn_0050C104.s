.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_IsHitFovy:
    @ StackTrace: UnitViewerCamera::IsHitFovy(void) const
    mov r0, #0    @ 0050C104
    bx lr    @ 0050C108
