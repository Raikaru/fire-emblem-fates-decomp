.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001A0B0C:
    @ StackTrace: Personality::Initialize(const void*,int)
    ldr r2, [pc, #4] @ 001A0B0C
    strd r0, r1, [r2] @ 001A0B10
    bx lr             @ 001A0B14
    .word g_PersonalityInitData @ 001A0B18
