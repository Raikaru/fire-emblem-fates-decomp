.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00540A28:
    @ StackTrace: castle::CastleBuilding::Data::IsTerrain(void) const
    ldrsh r0, [r0]    @ 00540A28
    cmp r0, #0x1f4    @ 00540A2C
    movgt r0, #1    @ 00540A30
    movle r0, #0    @ 00540A34
    bx lr    @ 00540A38