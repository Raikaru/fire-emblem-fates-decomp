.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_IsColsEnable:
    @ StackTrace: castle::Actor::IsColsEnable(void) const
    mov r0, #1    @ 005416EC
    bx lr         @ 005416F0
