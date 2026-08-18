.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_local_LocalNetworkFactory_GetHeaderSize:
    @ StackTrace: nn::pia::local::LocalNetworkFactory::GetHeaderSize(void) const
    mov r0, #0xa    @ 00515174
    bx lr           @ 00515178