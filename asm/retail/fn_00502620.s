.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00502620:
    @ StackTrace: MagicImpl::SetMissed(void)
    mov r1, #1    @ 00502620
    strb r1, [r0, #0x72]    @ 00502624
    bx lr    @ 00502628