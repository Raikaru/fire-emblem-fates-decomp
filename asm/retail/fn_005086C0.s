.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_005086C0:
    @ StackTrace: GameProfile::Serialize(Stream*) const
    push {r4, r5, r6, lr}    @ 005086C0
    mov r5, r1    @ 005086C4
    mov r4, r0    @ 005086C8
    mov r1, #0x1a8    @ 005086CC
    mov r0, r5    @ 005086D0
    bl 0x0044BBE8    @ 005086D4  Stream::WriteShort(unsigned short)
    mov r1, r4    @ 005086D8
    mov r0, r5    @ 005086DC
    pop {r4, r5, r6, lr}    @ 005086E0
    mov r2, #0x1a8    @ 005086E4
    b 0x0044B9D0    @ 005086E8  Stream::WriteBlock(const void*,unsigned int)
