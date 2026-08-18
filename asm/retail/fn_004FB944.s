.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FB944:
    @ StackTrace: BasicMenu::StartCall(void)
    ldr r0, [r0, #0x44]    @ 004FB944
    bx lr    @ 004FB948