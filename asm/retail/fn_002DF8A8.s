.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_NetworkFactory_CreateMissingStationHandler:
    @ StackTrace: nn::pia::transport::NetworkFactory::CreateMissingStationHandler(void)
    mov r0, #0    @ 002DF8A8
    bx lr         @ 002DF8AC