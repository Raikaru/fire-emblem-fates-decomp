.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_GetColsType:
    @ StackTrace: castle::Actor::GetColsType(void) const
    mov r0, #1    @ 005416DC
    bx lr         @ 005416E0
