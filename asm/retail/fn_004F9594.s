.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenu_BuildScrollBarMarginW:
    @ StackTrace: BasicMenu::BuildScrollBarMarginW(void)
    mov r0, #4    @ 004F9594
    bx lr         @ 004F9598