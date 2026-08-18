.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_GetHelp:
    @ StackTrace: debug::MenuItem::GetHelp(void) const
    mov r0, #0    @ 0053D280
    bx lr         @ 0053D284