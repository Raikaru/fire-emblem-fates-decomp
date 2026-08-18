.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FA868:
    @ StackTrace: BasicMenu::RCall(void)
    ldr r0, [r0, #0x44]    @ 004FA868
    bx lr    @ 004FA86C