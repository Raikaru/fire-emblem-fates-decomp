.syntax unified
.text
.global _fates_text
_fates_text:

.arm
nn_pia_common_Md5Context_GetHashSize:
    @ StackTrace: nn::pia::common::Md5Context::GetHashSize(void) const
    mov r0, #0x10    @ 005158C4
    bx lr    @ 005158C8