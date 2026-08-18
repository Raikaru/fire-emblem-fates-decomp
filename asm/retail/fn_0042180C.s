.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_LCall:
    @ StackTrace: debug::MenuItem::LCall(void)
    mov r0, #0    @ 0042180C
    bx lr         @ 00421810
