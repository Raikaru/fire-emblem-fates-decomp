.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_nex_MD5ChecksumWithKey_IsReady:
    @ StackTrace: nn::nex::MD5ChecksumWithKey::IsReady(void) const
    mov r0, #1    @ 00512640
    bx lr    @ 00512644