.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_GetColsShape:
    @ StackTrace: castle::Actor::GetColsShape(void) const
    mov r0, #0    @ 005416E4
    bx lr         @ 005416E8
