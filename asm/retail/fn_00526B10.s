.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00526B10:
    @ StackTrace: map::trick::Data::IsDestroyTargetCastleOffense(void) const
    ldrb r0, [r0, #0xc]    @ 00526B10
    sub r0, r0, #0xf       @ 00526B14
    cmp r0, #7             @ 00526B18
    movls r0, #1           @ 00526B1C
    movhi r0, #0           @ 00526B20
    bx lr                  @ 00526B24
