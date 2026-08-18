.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenu_BuildFont:
    @ StackTrace: BasicMenu::BuildFont(void)
    mov r0, #3    @ 004FB8FC
    bx lr         @ 004FB900