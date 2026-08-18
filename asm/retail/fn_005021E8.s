.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005021E8:
    @ StackTrace: MagicImpl::ChangeTargetSide(int)
    strh r1, [r0, #0x1a]    @ 005021E8
    bx lr    @ 005021EC
