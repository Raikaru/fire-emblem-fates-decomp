.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_StationProtocol_IsEnableProtocolFiltering:
    @ StackTrace: nn::pia::transport::StationProtocol::IsEnableProtocolFiltering(void) const
    mov r0, #0    @ 00518578
    bx lr    @ 0051857C