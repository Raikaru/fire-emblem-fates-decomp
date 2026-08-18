.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_Job_SkipWaitDelayAtTermination:
    @ StackTrace: nn::nex::Job::SkipWaitDelayAtTermination(void)
    mov r0, #0    @ 0029CD84
    bx lr    @ 0029CD88