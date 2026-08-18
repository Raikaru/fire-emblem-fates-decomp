.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_GetModeType:
    @ StackTrace: UnitViewerCamera::GetModeType(void) const
    mov r0, #0    @ 0050BFD4
    bx lr    @ 0050BFD8
