.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_ClientProtocol_GetProtocolType:
    @ StackTrace: nn::nex::ClientProtocol::GetProtocolType(void) const
    mov r0, #0    @ 00511C9C
    bx lr    @ 00511CA0