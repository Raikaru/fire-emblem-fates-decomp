.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00508640:
    @ StackTrace: GameProfile::IsValidCastleAddress(void) const
    ldr r0, [r0, #0x20]    @ 00508640  this->castleStatus
    cmp r0, #0    @ 00508644
    movne r0, #1    @ 00508648
    bx lr    @ 0050864C
