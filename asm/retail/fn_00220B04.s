.syntax unified
.text
.global _fates_text
_fates_text:

.arm
MI_MagicCardShopBuyMenu_BuildW:
    @ StackTrace: MI_MagicCardShopBuyMenu::BuildW(void)
    mov r0, #0xA0    @ 00220B04
    bx lr             @ 00220B08
