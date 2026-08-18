.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004F9A88:
    @ StackTrace: BasicMenu::BCall(void)
    ldr r0, [r0, #0x44]    @ 004F9A88
    bx lr    @ 004F9A8C