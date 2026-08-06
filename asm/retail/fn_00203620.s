.syntax unified
.text
.global _fates_text
_fates_text:

.arm
LeaveMenuSequence_Exit:
    @ StackTrace: LeaveMenuSequence::Exit(void)
    bx lr    @ 00203620
