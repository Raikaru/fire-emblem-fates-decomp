.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004FA878:
    @ StackTrace: BasicMenu::YCall(void)
    ldr r0, [r0, #0x44]    @ 004FA878
    bx lr    @ 004FA87C