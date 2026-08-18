.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_ServerProtocol_GetProtocolType:
    @ StackTrace: nn::nex::ServerProtocol::GetProtocolType(void) const
    mov r0, #1    @ 00511E64
    bx lr    @ 00511E68