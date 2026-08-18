.syntax unified
.text
.global _fates_text
_fates_text:

.arm
debug_MenuItem_DrawWindow:
    @ StackTrace: debug::MenuItem::DrawWindow(int,int) const
    bx lr    @ 0053D160