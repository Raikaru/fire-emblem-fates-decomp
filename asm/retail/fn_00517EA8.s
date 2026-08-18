.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_NetworkFactory_IsRelayConnectionPermitted:
    @ StackTrace: nn::pia::transport::NetworkFactory::IsRelayConnectionPermitted(void) const
    mov r0, #0    @ 00517EA8
    bx lr         @ 00517EAC