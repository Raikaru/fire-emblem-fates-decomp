.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_CanChangeMode:
    @ StackTrace: UnitViewerCamera::CanChangeMode(void) const
    mov r0, #0    @ 0050BFDC
    bx lr    @ 0050BFE0
