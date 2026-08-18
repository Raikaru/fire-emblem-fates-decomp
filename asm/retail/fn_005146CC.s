.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_inet_NexNetworkFactory_GetHeaderSize:
    @ StackTrace: nn::pia::inet::NexNetworkFactory::GetHeaderSize(void) const
    mov r0, #0x1c    @ 005146CC
    bx lr            @ 005146D0