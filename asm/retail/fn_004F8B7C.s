.syntax unified
.text
.global _fates_text
_fates_text:

.arm
BasicMenu_IsSystemCall:
    @ StackTrace: BasicMenu::IsSystemCall(void)
    mov r0, #0    @ 004F8B7C
    bx lr         @ 004F8B80