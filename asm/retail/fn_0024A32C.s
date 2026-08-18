.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_PacketQueue_GetLock:
    @ StackTrace: nn::nex::PacketQueue::GetLock(void)
    mov r0, #0    @ 0024A32C
    bx lr    @ 0024A330