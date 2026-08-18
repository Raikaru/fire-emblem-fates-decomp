.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_LeaveConfirmYes_BCall:
    @ StackTrace: MI_LeaveConfirmYes::BCall(void)
    mov r0, #0    @ 0020EC60
    bx lr         @ 0020EC64
