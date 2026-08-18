.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_GetHeight:
    @ StackTrace: debug::MenuItem::GetHeight(void) const
    mov r0, #0xe    @ 0053D380
    bx lr           @ 0053D384