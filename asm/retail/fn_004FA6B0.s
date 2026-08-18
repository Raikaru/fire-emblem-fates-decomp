.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FA6B0:
    @ StackTrace: BasicMenu::LCall(void)
    ldr r0, [r0, #0x44]    @ 004FA6B0
    bx lr    @ 004FA6B4