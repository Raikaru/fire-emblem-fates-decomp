.syntax unified
.text
.global _fates_text
_fates_text:

.arm
UnitViewerCamera_CanLookAround:
    @ StackTrace: UnitViewerCamera::CanLookAround(void) const
    mov r0, #0    @ 0050BFE4
    bx lr    @ 0050BFE8
