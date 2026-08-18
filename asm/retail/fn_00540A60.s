.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540A60:
    @ StackTrace: castle::CastleUserData::IsFoundFood(int) const
    add r0, r0, #0xde    @ 00540A60
    ldrb r0, [r0, r1, asr #3]    @ 00540A64
    and r3, r1, #7    @ 00540A68
    mov r2, #1    @ 00540A6C
    ands r0, r0, r2, lsl r3    @ 00540A70
    movne r0, #1    @ 00540A74
    bx lr    @ 00540A78