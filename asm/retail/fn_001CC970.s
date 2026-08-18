.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CancelMenuItem_GetOnX:
    @ StackTrace: CancelMenuItem::GetOnX(void)
    mov r0, #0xca    @ 001CC970
    bx lr    @ 001CC974
