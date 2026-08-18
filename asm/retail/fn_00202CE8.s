.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameDialogItemYes_BCall:
    @ StackTrace: GameDialogItemYes::BCall(void)
    mov r0, #0    @ 00202CE8
    bx lr    @ 00202CEC
