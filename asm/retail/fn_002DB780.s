.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_ProcessHostMigrationJob_IsCompletedUpdateSessionHost:
    @ StackTrace: nn::pia::session::ProcessHostMigrationJob::IsCompletedUpdateSessionHost(void)
    mov r0, #1    @ 002DB780
    bx lr         @ 002DB784