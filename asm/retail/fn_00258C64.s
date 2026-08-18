.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_RootTransport_GetRouter:
    @ StackTrace: nn::nex::RootTransport::GetRouter(void)
    mov r0, #0    @ 00258C64
    bx lr    @ 00258C68