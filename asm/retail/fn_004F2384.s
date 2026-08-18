.syntax unified
.text
.global _fates_text
_fates_text:

.arm
TalkUtil_MovableObject_SetPositionX:
    @ StackTrace: TalkUtil::MovableObject::SetPositionX(float)
    vstr s0, [r0, #0xc]    @ 004F2384
    bx lr    @ 004F2388
