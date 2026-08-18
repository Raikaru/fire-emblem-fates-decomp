.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540AD4:
    @ StackTrace: castle::CastleUserData::GetGemstoneNum(int) const
    ldr r0, [r0, #0xd4]    @ 00540AD4
    ldrb r0, [r0, r1]    @ 00540AD8
    bx lr    @ 00540ADC