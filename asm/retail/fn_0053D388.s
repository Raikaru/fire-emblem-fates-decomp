.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_IsVisible:
    @ StackTrace: debug::MenuItem::IsVisible(void) const
    mov r0, #1    @ 0053D388
    bx lr         @ 0053D38C