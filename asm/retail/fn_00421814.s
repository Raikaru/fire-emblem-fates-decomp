.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_RCall:
    @ StackTrace: debug::MenuItem::RCall(void)
    mov r0, #0    @ 00421814
    bx lr         @ 00421818
