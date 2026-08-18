.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNetworkFactory_IsRelayConnectionPermitted:
    @ StackTrace: nn::pia::inet::NexNetworkFactory::IsRelayConnectionPermitted(void) const
    mov r0, #1    @ 005146E4
    bx lr         @ 005146E8