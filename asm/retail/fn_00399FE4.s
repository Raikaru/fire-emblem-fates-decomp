.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00399FE4:
    @ StackTrace: map::trick::EnumeratorEnhance::IsExclusion(const map::trick::Data*)
    ldrb r0, [r1, #0xc]    @ 00399FE4
    sub r0, r0, #0xf       @ 00399FE8
    cmp r0, #6             @ 00399FEC
    bx lr                  @ 00399FF8
