.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0019B370:
    @ StackTrace: GameProfile::GetExpressionName(GameProfile::Expression)
    ldr r1, [pc, #0xc]       @ 0019B370
    cmp r0, #5               @ 0019B374
    ldrlo r0, [r1, r0, lsl #2] @ 0019B378
    ldrhs r0, [r1]           @ 0019B37C
    bx lr                    @ 0019B380
    .word g_GameProfileExpressionNames @ 0019B384
