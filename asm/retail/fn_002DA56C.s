.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_ProcessHostMigrationJob_IsFatalErrorOccur:
    @ StackTrace: nn::pia::session::ProcessHostMigrationJob::IsFatalErrorOccur(void)
    mov r0, #0    @ 002DA56C
    bx lr         @ 002DA570