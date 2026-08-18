.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507E08:
    @ StackTrace: BattlePhase::GetHitStopFrames(void) const
    ldr r0, [r0, #4]    @ 00507E08
    tst r0, #8    @ 00507E0C
    bne .L00507E34    @ 00507E10
    tst r0, #0x40000    @ 00507E14
    movne r0, #8    @ 00507E18
    bne .L00507E38    @ 00507E1C
    tst r0, #0x8000    @ 00507E20
    movne r0, #3    @ 00507E24
    bne .L00507E38    @ 00507E28
    tst r0, #0x4000    @ 00507E2C
    beq .L00507E3C    @ 00507E30
.L00507E34:
    mov r0, #0    @ 00507E34
.L00507E38:
    bx lr    @ 00507E38
.L00507E3C:
    tst r0, #0x400    @ 00507E3C
    movne r0, #6    @ 00507E40
    moveq r0, #4    @ 00507E44
    bx lr    @ 00507E48
