.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004F237C:
    @ StackTrace: TalkUtil::MovableObject::GetPositionX(void)
    vldr s0, [r0, #0xc]    @ 004F237C
    bx lr                  @ 004F2380