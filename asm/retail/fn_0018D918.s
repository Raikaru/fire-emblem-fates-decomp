.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcThread_Begin:
    @ StackTrace: ProcThread::Begin(void)
    bx lr    @ 0018D918
