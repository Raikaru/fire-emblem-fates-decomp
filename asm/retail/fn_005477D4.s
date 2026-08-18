.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ActionWin_GetAnim:
    @ StackTrace: ActionWin::GetAnim(void) const
    mov r0, #0x15    @ 005477D4
    bx lr    @ 005477D8