.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_RootTransport_GetRelay:
    @ StackTrace: nn::nex::RootTransport::GetRelay(void)
    mov r0, #0    @ 00258C5C
    bx lr    @ 00258C60