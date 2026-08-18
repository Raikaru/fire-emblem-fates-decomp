.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_UnreliableProtocol_GetProtocolType:
    @ StackTrace: nn::pia::transport::UnreliableProtocol::GetProtocolType(void) const
    mov r0, #0x2000    @ 00519168
    bx lr    @ 0051916C