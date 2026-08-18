.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_FocusCamera_GetPlayAreaY:
    @ StackTrace: castle::FocusCamera::GetPlayAreaY(void) const
    mov r0, #1    @ 0053F3C4
    bx lr         @ 0053F3C8