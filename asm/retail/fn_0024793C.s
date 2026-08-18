.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_MD5Checksum_GetChecksumLength:
    @ StackTrace: nn::nex::MD5Checksum::GetChecksumLength(void)
    mov r0, #0x10    @ 0024793C
    bx lr    @ 00247940