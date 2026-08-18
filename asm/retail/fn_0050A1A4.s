.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionEvRunTo_IsAllowedToEnd:
    @ StackTrace: ActionEvRunTo::IsAllowedToEnd(void) const
    mov r0, #1    @ 0050A1A4
    bx lr    @ 0050A1A8