.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_SocketOutputStream_GetMulticastDestinationNum:
    @ StackTrace: nn::pia::inet::SocketOutputStream::GetMulticastDestinationNum(void) const
    mov r0, #0x10  @ 0054A334
    bx lr          @ 0054A338