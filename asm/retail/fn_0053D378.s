.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_IsEnable:
    @ StackTrace: debug::MenuItem::IsEnable(void) const
    mov r0, #1    @ 0053D378
    bx lr         @ 0053D37C