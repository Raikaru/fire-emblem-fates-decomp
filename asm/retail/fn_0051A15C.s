.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_transport_Protocol_IsEnableProtocolFiltering:
    @ StackTrace: nn::pia::transport::Protocol::IsEnableProtocolFiltering(void) const
    mov r0, #1    @ 0051A15C
    bx lr    @ 0051A160