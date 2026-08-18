.syntax unified
.text
.global _fates_text
_fates_text:

.arm
title_TopMenuBranchItem_GetItemSize:
    @ StackTrace: title::TopMenuBranchItem::GetItemSize(void) const
    mov r0, #1    @ 0053D3E0
    bx lr         @ 0053D3E4
