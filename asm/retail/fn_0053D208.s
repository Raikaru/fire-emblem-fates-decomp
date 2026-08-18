.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_GetNextOffsetX:
    @ StackTrace: debug::MenuItem::GetNextOffsetX(void) const
    mov r0, #0    @ 0053D208
    bx lr         @ 0053D20C