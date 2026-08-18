.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508A18:
    @ StackTrace: ProfilePool::Serialize(Stream*) const
    push {r4, r5, r6, lr}    @ 00508A18
    mov r6, r1    @ 00508A1C
    mov r4, r0    @ 00508A20
    mov r1, #0    @ 00508A24
    mov r0, r6    @ 00508A28
    bl 0x0044C3DC    @ 00508A2C  Stream::WriteByte(unsigned char)
    ldr r0, [r4, #0x10]    @ 00508A30
    and r1, r0, #0xff    @ 00508A34
    mov r0, r6    @ 00508A38
    bl 0x0044C3DC    @ 00508A3C  Stream::WriteByte(unsigned char)
    ldr r4, [r4, #8]    @ 00508A40
    cmp r4, #0    @ 00508A44
    ldrne r5, [r4, #4]    @ 00508A48
    beq 0x00508AC4    @ 00508A4C
    ldrb r1, [r4, #0xc]    @ 00508A50
    mov r0, r6    @ 00508A54
    bl 0x0044C3DC    @ 00508A58  Stream::WriteByte(unsigned char)
    ldrb r0, [r4, #0xd]    @ 00508A5C
    and r1, r0, #0xf    @ 00508A60
    mov r0, r6    @ 00508A64
    bl 0x0044C3DC    @ 00508A68  Stream::WriteByte(unsigned char)
    ldrb r0, [r4, #0xd]    @ 00508A6C
    lsr r1, r0, #4    @ 00508A70
    mov r0, r6    @ 00508A74
    bl 0x0044C3DC    @ 00508A78  Stream::WriteByte(unsigned char)
    ldrb r1, [r4, #0xe]    @ 00508A7C
    mov r0, r6    @ 00508A80
    bl 0x0044C3DC    @ 00508A84  Stream::WriteByte(unsigned char)
    ldrb r1, [r4, #0xf]    @ 00508A88
    mov r0, r6    @ 00508A8C
    bl 0x0044C3DC    @ 00508A90  Stream::WriteByte(unsigned char)
    mov r1, r6    @ 00508A94
    add r0, r4, #0x10    @ 00508A98
    bl 0x0053AA40    @ 00508A9C  unit::Identifier::Serialize(Stream*) const
    mov r1, r6    @ 00508AA0
    add r0, r4, #0x20    @ 00508AA4
    bl 0x0053AC88    @ 00508AA8  unit::Edit::Serialize(Stream*) const
    mov r1, r6    @ 00508AAC
    add r0, r4, #0x50    @ 00508AB0
    bl 0x005086C0    @ 00508AB4  GameProfile::Serialize(Stream*) const
    movs r4, r5    @ 00508AB8
    ldrne r5, [r5, #4]    @ 00508ABC
    bne 0x00508A50    @ 00508AC0
    pop {r4, r5, r6, pc}    @ 00508AC4
