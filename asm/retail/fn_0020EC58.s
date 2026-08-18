.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_LeaveConfirmYes_ACall:
    @ StackTrace: MI_LeaveConfirmYes::ACall(void)
    mov r0, #0x104    @ 0020EC58
    bx lr              @ 0020EC5C
