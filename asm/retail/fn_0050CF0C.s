.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualBackStep_GetAnim:
    @ StackTrace: ActionDualBackStep::GetAnim(void) const
    mov r0, #5    @ 0050CF0C
    bx lr    @ 0050CF10