.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IActionState_IsAllowedToEnd:
    @ StackTrace: IActionState::IsAllowedToEnd(void) const
    mov r0, #0    @ 00509908
    bx lr    @ 0050990C