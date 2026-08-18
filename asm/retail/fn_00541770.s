.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_GetColsPriority:
    @ StackTrace: castle::Actor::GetColsPriority(void) const
    mov r0, #4    @ 00541770
    bx lr         @ 00541774
