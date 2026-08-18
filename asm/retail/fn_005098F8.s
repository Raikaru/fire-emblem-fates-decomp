.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IActionState_DoUpdateDir:
    @ StackTrace: IActionState::DoUpdateDir(void) const
    mov r0, #1    @ 005098F8
    bx lr    @ 005098FC