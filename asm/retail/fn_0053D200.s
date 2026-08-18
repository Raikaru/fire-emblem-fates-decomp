.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_IsSelectable:
    @ StackTrace: debug::MenuItem::IsSelectable(void) const
    mov r0, #1    @ 0053D200
    bx lr         @ 0053D204