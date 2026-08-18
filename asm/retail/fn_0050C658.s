.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualWaiting_GetAnim:
    @ StackTrace: ActionDualWaiting::GetAnim(void) const
    mov r0, #5    @ 0050C658
    bx lr    @ 0050C65C