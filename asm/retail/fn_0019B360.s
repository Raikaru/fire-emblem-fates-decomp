.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0019B360:
    @ StackTrace: GameProfile::SetCastleAddress(const unsigned long long&)
    ldm r1, {r1, r2}     @ 0019B360
    str r1, [r0, #0x18]  @ 0019B364
    str r2, [r0, #0x1c]  @ 0019B368
    bx lr                @ 0019B36C
