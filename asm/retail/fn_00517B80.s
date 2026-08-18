.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_RttProtocol_GetProtocolType:
    @ StackTrace: nn::pia::transport::RttProtocol::GetProtocolType(void) const
    mov r0, #0x600    @ 00517B80
    bx lr    @ 00517B84