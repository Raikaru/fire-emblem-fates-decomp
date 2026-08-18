.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_LeaveConfirmNo_BCall:
    @ StackTrace: MI_LeaveConfirmNo::BCall(void)
    mov r0, #0    @ 00203988
    bx lr    @ 0020398C
