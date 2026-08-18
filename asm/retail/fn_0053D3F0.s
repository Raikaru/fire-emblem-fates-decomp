.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_TopMenuContinueItem_GetItemSize:
    @ StackTrace: title::TopMenuContinueItem::GetItemSize(void) const
    mov r0, #1    @ 0053D3F0
    bx lr         @ 0053D3F4
