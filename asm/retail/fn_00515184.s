.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalNetworkFactory_GetHostMigrationMode:
    @ StackTrace: nn::pia::local::LocalNetworkFactory::GetHostMigrationMode(void) const
    mov r0, #1    @ 00515184
    bx lr         @ 00515188