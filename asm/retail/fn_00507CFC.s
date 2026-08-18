.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507CFC:
    @ StackTrace: BattlePhase::GetDamageClip(void) const
    ldr r1, [r0, #4]    @ 00507CFC
    tst r1, #0x40000    @ 00507D00
    movne r0, #0x13    @ 00507D04
    bne .L00507D40    @ 00507D08
    ldrh r0, [r0, #2]    @ 00507D0C
    tst r0, #0xf    @ 00507D10
    bne .L00507D3C    @ 00507D14
    tst r1, #0x20000    @ 00507D18
    movne r0, #0x12    @ 00507D1C
    bne .L00507D40    @ 00507D20
    tst r1, #0x4000    @ 00507D24
    movne r0, #0xf    @ 00507D28
    bne .L00507D40    @ 00507D2C
    tst r1, #0x8000    @ 00507D30
    moveq r0, #0x11    @ 00507D34
    beq .L00507D40    @ 00507D38
.L00507D3C:
    mov r0, #0x10    @ 00507D3C
.L00507D40:
    bx lr    @ 00507D40
