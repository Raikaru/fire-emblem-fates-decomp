.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00504C3C:
    @ StackTrace: UnitActor::TransMotion(UnitAnim::Type,int)
    ldrb r3, [r0, #0x2c]    @ 00504C3C
    cmp r3, r1              @ 00504C40
    strbne r1, [r0, #0x2c]  @ 00504C44
    strhne r2, [r0, #0x30]  @ 00504C48
    bx lr                   @ 00504C4C