.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_ReliableBroadcastProtocol_GetProtocolType:
    @ StackTrace: nn::pia::transport::ReliableBroadcastProtocol::GetProtocolType(void) const
    mov r0, #0x7000    @ 0051960C
    bx lr    @ 00519610