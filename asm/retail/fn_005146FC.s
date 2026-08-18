.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNatTraversalProtocol_GetProtocolType:
    @ StackTrace: nn::pia::inet::NexNatTraversalProtocol::GetProtocolType(void) const
    mov r0, #0x400    @ 005146FC
    bx lr             @ 00514700