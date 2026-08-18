.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FrameManager_LayoutItemIconText_SetPositionX:
    @ StackTrace: FrameManager::LayoutItemIconText::SetPositionX(int)
    str r1, [r0, #0x10]    @ 001B20CC
    bx lr    @ 001B20D0
