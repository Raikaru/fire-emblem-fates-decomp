.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_ProcessHostMigrationJob_CheckWhetherSendMigrationFinish:
    @ StackTrace: nn::pia::session::ProcessHostMigrationJob::CheckWhetherSendMigrationFinish(void)
    mov r0, #1    @ 002DB788
    bx lr         @ 002DB78C