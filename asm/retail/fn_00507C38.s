.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionDance_GetAnim:
    @ StackTrace: ActionDance::GetAnim(void) const
    mov r0, #0x1c    @ 00507C38
    bx lr    @ 00507C3C