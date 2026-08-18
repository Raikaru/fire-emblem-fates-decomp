.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDualRun_GetAnim:
    @ StackTrace: ActionDualRun::GetAnim(void) const
    mov r0, #4    @ 0050A178
    bx lr    @ 0050A17C