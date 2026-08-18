.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_NetworkFactory_CreateProtocols:
    @ StackTrace: nn::pia::transport::NetworkFactory::CreateProtocols(void)
    mov r0, #0    @ 002DF898
    bx lr         @ 002DF89C