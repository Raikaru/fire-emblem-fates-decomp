.syntax unified
.text
.global _fates_text
_fates_text:

.arm
WeaponActor_GetMagicName:
fn_00509064:
    @ StackTrace: WeaponActor::GetMagicName(int) const
    add r1, r1, r1, lsl #1    @ 00509064: r1 = index * 3
    add r0, r0, r1, lsl #3    @ 00509068: r0 = this + index * 24
    ldrb r1, [r0, #0x82d]!    @ 0050906C: r1 = magicNames[index * 24]; r0 += 0x82d
    cmp r1, #0                @ 00509070
    moveq r0, #0              @ 00509074: null if name[0] == 0
    bx lr                     @ 00509078
