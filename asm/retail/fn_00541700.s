.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_IsColsReflect:
    @ StackTrace: castle::Actor::IsColsReflect(void) const
    mov r0, #1    @ 00541700
    bx lr         @ 00541704
