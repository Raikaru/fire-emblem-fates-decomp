.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_ProcessHostMigrationJob_CheckWhetherReselectNewHost:
    @ StackTrace: nn::pia::session::ProcessHostMigrationJob::CheckWhetherReselectNewHost(void)
    mov r0, #0    @ 002DB708
    bx lr         @ 002DB70C