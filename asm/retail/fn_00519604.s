.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_StationProtocolReliable_GetProtocolType:
    @ StackTrace: nn::pia::transport::StationProtocolReliable::GetProtocolType(void) const
    mov r0, #0x100    @ 00519604
    bx lr    @ 00519608