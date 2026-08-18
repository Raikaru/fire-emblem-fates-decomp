.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualWaiting_IsAllowedToEnd:
    @ StackTrace: ActionDualWaiting::IsAllowedToEnd(void) const
    mov r0, #1    @ 0050C650
    bx lr    @ 0050C654