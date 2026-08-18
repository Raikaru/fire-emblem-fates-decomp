.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_StationProtocol_GetProtocolType:
    @ StackTrace: nn::pia::transport::StationProtocol::GetProtocolType(void) const
    mov r0, #0x100    @ 00518570
    bx lr    @ 00518574