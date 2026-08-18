.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_BCall:
    @ StackTrace: debug::MenuItem::BCall(void)
    mov r0, #2    @ 00421804
    bx lr         @ 00421808
