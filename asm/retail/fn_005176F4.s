.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_session_SyncClockProtocol_GetProtocolType:
    @ StackTrace: nn::pia::session::SyncClockProtocol::GetProtocolType(void) const
    mov r0, #0x210    @ 005176F4
    bx lr    @ 005176F8