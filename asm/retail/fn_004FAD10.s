.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FAD10:
    @ StackTrace: BasicMenu::KeyCall(void)
    ldr r0, [r0, #0x44]    @ 004FAD10
    bx lr    @ 004FAD14