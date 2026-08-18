.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenu_BuildScrollBarW:
    @ StackTrace: BasicMenu::BuildScrollBarW(void)
    mov r0, #4    @ 004F9190
    bx lr         @ 004F9194