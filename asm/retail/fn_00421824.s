.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_YCall:
    @ StackTrace: debug::MenuItem::YCall(void)
    mov r0, #0    @ 00421824
    bx lr         @ 00421828
