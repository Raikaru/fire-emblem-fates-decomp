.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_ACall:
    @ StackTrace: debug::MenuItem::ACall(void)
    mov r0, #1    @ 004217FC
    bx lr         @ 00421800
