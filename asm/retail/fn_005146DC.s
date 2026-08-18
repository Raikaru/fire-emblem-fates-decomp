.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNetworkFactory_GetHostMigrationMode:
    @ StackTrace: nn::pia::inet::NexNetworkFactory::GetHostMigrationMode(void) const
    mov r0, #2    @ 005146DC
    bx lr         @ 005146E0