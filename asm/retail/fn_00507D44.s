.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507D44:
    @ StackTrace: BattlePhase::IsEventBattle(void) const
    ldrb r1, [r0, #0x14]    @ 00507D44
    cmp r1, #0    @ 00507D48
    ldrbeq r1, [r0, #0x15]    @ 00507D4C
    cmpeq r1, #0    @ 00507D50
    bne .L00507D70    @ 00507D54
    ldrb r1, [r0, #0x16]    @ 00507D58
    cmp r1, #0    @ 00507D5C
    ldrbeq r0, [r0, #0x17]    @ 00507D60
    cmpeq r0, #0    @ 00507D64
    moveq r0, #1    @ 00507D68
    beq .L00507D74    @ 00507D6C
.L00507D70:
    mov r0, #0    @ 00507D70
.L00507D74:
    bx lr    @ 00507D74
