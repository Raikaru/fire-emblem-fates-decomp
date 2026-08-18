.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FA870:
    @ StackTrace: BasicMenu::XCall(void)
    ldr r0, [r0, #0x44]    @ 004FA870
    bx lr    @ 004FA874