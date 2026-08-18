.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004F861C:
    @ StackTrace: BasicMenu::CustomCall(void)
    ldr r0, [r0, #0x44]    @ 004F861C
    bx lr    @ 004F8620