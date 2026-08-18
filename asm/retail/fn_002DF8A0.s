.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_NetworkFactory_CreateMonitoringDataSender:
    @ StackTrace: nn::pia::transport::NetworkFactory::CreateMonitoringDataSender(void)
    mov r0, #0    @ 002DF8A0
    bx lr         @ 002DF8A4