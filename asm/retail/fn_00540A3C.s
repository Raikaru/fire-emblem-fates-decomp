.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540A3C:
    @ StackTrace: castle::CastleUserData::GetFoodNum(int) const
    ldr r0, [r0, #0xd8]    @ 00540A3C
    ldrb r0, [r0, r1]    @ 00540A40
    bx lr    @ 00540A44