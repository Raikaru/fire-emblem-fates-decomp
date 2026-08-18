.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_crypto_Aes_GetKeySize:
    @ StackTrace: nn::crypto::Aes<16>::GetKeySize(void) const
    mov r0, #0x10    @ 00604BFC
    bx lr    @ 00604C00