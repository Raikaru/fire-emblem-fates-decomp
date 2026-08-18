.syntax unified
.text
.global _fates_text
_fates_text:

.arm
GameDialogItemYes_ACall:
    @ StackTrace: GameDialogItemYes::ACall(void)
    ldr r0, [pc]    @ 00202CDC
    bx lr           @ 00202CE0
    .word 0x101     @ 00202CE4
.size GameDialogItemYes_ACall, .-GameDialogItemYes_ACall
