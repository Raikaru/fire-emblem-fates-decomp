.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameDialogItemNo_BCall:
    @ StackTrace: GameDialogItemNo::BCall(void)
    mov r0, #0    @ 001EBA90
    bx lr    @ 001EBA94
