.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_HMACChecksum_GetChecksumLength:
    @ StackTrace: nn::nex::HMACChecksum::GetChecksumLength(void)
    mov r0, #0x10    @ 0024AD38
    bx lr    @ 0024AD3C