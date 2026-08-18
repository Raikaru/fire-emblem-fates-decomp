.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FrameManager_LayoutItem_GetPositionX:
    @ StackTrace: FrameManager::LayoutItem::GetPositionX(void) const
    mov r0, #0    @ 00509454
    bx lr    @ 00509458