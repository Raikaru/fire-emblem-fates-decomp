.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507C64:
    @ StackTrace: BattlePhase::GetAttackClip(void) const
    ldr r0, [r0, #4]    @ 00507C64
    tst r0, #2    @ 00507C68
    bne .L00507CF4    @ 00507C6C
    tst r0, #4    @ 00507C70
    movne r0, #8    @ 00507C74
    bne .L00507CC0    @ 00507C78
    tst r0, #8    @ 00507C7C
    movne r0, #9    @ 00507C80
    bne .L00507CC0    @ 00507C84
    tst r0, #16    @ 00507C88
    movne r0, #10    @ 00507C8C
    bne .L00507CC0    @ 00507C90
    tst r0, #32    @ 00507C94
    movne r0, #11    @ 00507C98
    bne .L00507CC0    @ 00507C9C
    tst r0, #64    @ 00507CA0
    movne r0, #12    @ 00507CA4
    bne .L00507CC0    @ 00507CA8
    tst r0, #0x200    @ 00507CAC
    beq .L00507CC4    @ 00507CB0
    tst r0, #0x400    @ 00507CB4
    movne r0, #14    @ 00507CB8
    moveq r0, #13    @ 00507CBC
.L00507CC0:
    bx lr    @ 00507CC0
.L00507CC4:
    tst r0, #0x80    @ 00507CC4
    movne r0, #25    @ 00507CC8
    bne .L00507CC0    @ 00507CCC
    tst r0, #0x100    @ 00507CD0
    movne r0, #26    @ 00507CD4
    bne .L00507CC0    @ 00507CD8
    tst r0, #0x800    @ 00507CDC
    beq .L00507CF4    @ 00507CE0
    tst r0, #0x400    @ 00507CE4
    movne r0, #30    @ 00507CE8
    moveq r0, #29    @ 00507CEC
    bx lr    @ 00507CF0
.L00507CF4:
    mov r0, #7    @ 00507CF4
    bx lr    @ 00507CF8
