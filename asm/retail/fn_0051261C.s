.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_ChecksumAlgorithm_IsReady:
    @ StackTrace: nn::nex::ChecksumAlgorithm::IsReady(void) const
    mov r0, #1    @ 0051261C
    bx lr    @ 00512620