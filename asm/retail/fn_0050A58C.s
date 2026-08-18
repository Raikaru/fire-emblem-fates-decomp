.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvWalkTo_IsAllowedToEnd:
    @ StackTrace: ActionEvWalkTo::IsAllowedToEnd(void) const
    mov r0, #0    @ 0050A58C
    bx lr    @ 0050A590