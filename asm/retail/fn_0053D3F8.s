.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_TopMenuPurchaseItem_GetItemSize:
    @ StackTrace: title::TopMenuPurchaseItem::GetItemSize(void) const
    mov r0, #1    @ 0053D3F8
    bx lr         @ 0053D3FC
