.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalNetworkFactory_IsSignatureRequired:
    @ StackTrace: nn::pia::local::LocalNetworkFactory::IsSignatureRequired(void) const
    mov r0, #0    @ 0051517C
    bx lr         @ 00515180