.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionGreeting_GetAnim:
    @ StackTrace: ActionGreeting::GetAnim(void) const
    mov r0, #0x14    @ 0050A5A0
    bx lr    @ 0050A5A4