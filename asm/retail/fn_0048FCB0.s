.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Actor_IsMovePlayer:
    @ StackTrace: castle::Actor::IsMovePlayer(void)
    ldr r0, [r0, #24]    @ 0048FCB0
    and r0, r0, #8    @ 0048FCB4
    lsr r0, r0, #3    @ 0048FCB8
    bx lr    @ 0048FCBC
