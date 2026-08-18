.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_FocusCamera_GetPlayAreaW:
    @ StackTrace: castle::FocusCamera::GetPlayAreaW(void) const
    mov r0, #0x1d    @ 0053F3B4
    bx lr            @ 0053F3B8