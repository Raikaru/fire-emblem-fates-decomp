.syntax unified
.text
.global _fates_text
_fates_text:

.arm
ProcThread_End:
    @ StackTrace: ProcThread::End(void)
    bx lr    @ 0018D820
