.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0019388C:
    @ StackTrace: BattlePhase::GetDamageEmotion(AnimClip::Type)
    cmp r0, #15    @ 0019388C
    moveq r0, #5    @ 00193890
    beq .L001938A4    @ 00193894
    cmp r0, #16    @ 00193898
    movne r0, #7    @ 0019389C
    moveq r0, #6    @ 001938A0
.L001938A4:
    bx lr    @ 001938A4
