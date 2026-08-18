.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540AE0:
    @ StackTrace: castle::CastleUserData::IsFoundGemstone(int) const
    add r0, r0, #0xdc    @ 00540AE0
    ldrb r0, [r0, r1, asr #3]    @ 00540AE4
    and r3, r1, #7    @ 00540AE8
    mov r2, #1    @ 00540AEC
    ands r0, r0, r2, lsl r3    @ 00540AF0
    movne r0, #1    @ 00540AF4
    bx lr    @ 00540AF8