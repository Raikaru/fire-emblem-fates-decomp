.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508650:
    @ StackTrace: GameProfile::IsWrong(void) const
    ldrb r1, [r0]    @ 00508650
    cmp r1, #3    @ 00508654
    ldrbcc r1, [r0, #2]    @ 00508658
    cmpcc r1, #5    @ 0050865C
    bcs 0x005086B8    @ 00508660
    ldrb r1, [r0, #3]    @ 00508664
    cmp r1, #60    @ 00508668
    ldrbcc r1, [r0, #4]    @ 0050866C
    cmpcc r1, #117    @ 00508670
    bcs 0x005086B8    @ 00508674
    ldrb r1, [r0, #5]    @ 00508678
    cmp r1, #30    @ 0050867C
    ldrbcc r1, [r0, #1]    @ 00508680
    cmpcc r1, #3    @ 00508684
    bcs 0x005086B8    @ 00508688
    ldrh r1, [r0, #0xDC]    @ 0050868C
    cmp r1, #0    @ 00508690
    bne 0x005086B8    @ 00508694
    add r0, r0, #0x100    @ 00508698
    ldrh r1, [r0, #0x1E]    @ 0050869C
    cmp r1, #0    @ 005086A0
    ldrheq r1, [r0, #0x60]    @ 005086A4
    cmpeq r1, #0    @ 005086A8
    ldrheq r0, [r0, #0xA2]    @ 005086AC
    cmpeq r0, #0    @ 005086B0
    beq 0x005086BC    @ 005086B4
    mov r0, #1    @ 005086B8
    bx lr    @ 005086BC
