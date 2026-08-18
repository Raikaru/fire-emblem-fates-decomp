.syntax unified
.text
.global _fates_text
_fates_text:

.arm
LeaveMenuBase_BCall:
    @ StackTrace: LeaveMenuBase::BCall(void)
    mov r0, #0    @ 001C8D04
    bx lr         @ 001C8D08
