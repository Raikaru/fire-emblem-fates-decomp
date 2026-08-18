.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNetworkFactory_IsSignatureRequired:
    @ StackTrace: nn::pia::inet::NexNetworkFactory::IsSignatureRequired(void) const
    mov r0, #1    @ 005146D4
    bx lr         @ 005146D8