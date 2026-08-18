.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_FocusCamera_GetPlayAreaX:
    @ StackTrace: castle::FocusCamera::GetPlayAreaX(void) const
    mov r0, #1    @ 0053F3BC
    bx lr         @ 0053F3C0