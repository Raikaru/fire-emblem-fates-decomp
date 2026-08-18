.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_MD5ChecksumWithKey_GetChecksumLength:
    @ StackTrace: nn::nex::MD5ChecksumWithKey::GetChecksumLength(void)
    mov r0, #0x10    @ 0027599C
    bx lr    @ 002759A0