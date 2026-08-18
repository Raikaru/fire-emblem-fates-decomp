.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_ReliableProtocol_GetProtocolType:
    @ StackTrace: nn::pia::transport::ReliableProtocol::GetProtocolType(void) const
    mov r0, #0x3000    @ 005186B8
    bx lr    @ 005186BC