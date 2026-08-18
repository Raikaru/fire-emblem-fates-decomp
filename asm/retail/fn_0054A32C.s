.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_SocketOutputStream_IsBroadcastSupported:
    @ StackTrace: nn::pia::inet::SocketOutputStream::IsBroadcastSupported(void) const
    mov r0, #0    @ 0054A32C
    bx lr         @ 0054A330