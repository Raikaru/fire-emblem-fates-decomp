.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_001938A8:
    @ StackTrace: BattlePhase::GetDamageEmotionTime(AnimClip::Type)
    cmp r0, #15    @ 001938A8
    moveq r0, #250    @ 001938AC
    beq .L001938CC    @ 001938B0
    cmp r0, #16    @ 001938B4
    ldreq r0, [pc, #16]    @ 001938B8
    beq .L001938CC    @ 001938BC
    cmp r0, #19    @ 001938C0
    ldrne r0, [pc, #8]    @ 001938C4
    mvneq r0, #0    @ 001938C8
.L001938CC:
    bx lr    @ 001938CC
    .word 0x0000014D    @ 001938D0
    .word 0x0000029A    @ 001938D4
