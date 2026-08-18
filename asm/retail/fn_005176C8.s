.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_MeshProtocol_GetProtocolType:
    @ StackTrace: nn::pia::session::MeshProtocol::GetProtocolType(void) const
    mov r0, #0x200    @ 005176C8
    bx lr    @ 005176CC