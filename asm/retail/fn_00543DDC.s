.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00543DDC:
    ldr r0, [r0, #0xa0]    @ 00543DDC
    cmp r0, #0    @ 00543DE0
    ldrne r0, [r0, #0x84]    @ 00543DE4
    addeq r0, pc, #0    @ 00543DE8
    bx lr    @ 00543DEC
    andeq r0, r0, r0    @ 00543DF0
