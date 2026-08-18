.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_QueuingSocket_IsRecvDataExists:
    @ StackTrace: nn::nex::QueuingSocket::IsRecvDataExists(void) const
    mov r0, #1    @ 0051180C
    bx lr    @ 00511810