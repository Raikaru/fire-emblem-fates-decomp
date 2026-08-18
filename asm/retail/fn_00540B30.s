.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540B30:
    @ StackTrace: castle::CastleUserData::IsBuilt(short) const
    add r0, r0, #0x46    @ 00540B30
    ldrb r0, [r0, r1, asr #3]    @ 00540B34
    and r3, r1, #7    @ 00540B38
    mov r2, #1    @ 00540B3C
    ands r0, r0, r2, lsl r3    @ 00540B40
    movne r0, #1    @ 00540B44
    bx lr    @ 00540B48