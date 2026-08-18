.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNatTraversalProtocol_IsEnableProtocolFiltering:
    @ StackTrace: nn::pia::inet::NexNatTraversalProtocol::IsEnableProtocolFiltering(void) const
    mov r0, #0    @ 00514704
    bx lr         @ 00514708