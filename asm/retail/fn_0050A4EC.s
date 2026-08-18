.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ISpecialState_DoUpdateDir:
    @ StackTrace: ISpecialState::DoUpdateDir(void) const
    mov r0, #0    @ 0050A4EC
    bx lr    @ 0050A4F0