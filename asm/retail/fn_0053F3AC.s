.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_FocusCamera_GetPlayAreaH:
    @ StackTrace: castle::FocusCamera::GetPlayAreaH(void) const
    mov r0, #0x1e    @ 0053F3AC
    bx lr            @ 0053F3B0