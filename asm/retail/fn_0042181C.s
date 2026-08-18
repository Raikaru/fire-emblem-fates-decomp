.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_XCall:
    @ StackTrace: debug::MenuItem::XCall(void)
    mov r0, #0    @ 0042181C
    bx lr         @ 00421820
