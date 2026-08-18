.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00177BA0:
    @ StackTrace: FieldWorld::SetCallback(FieldCallback*)
    ldr r1, [pc, #8]    @ 00177BA0
    ldr r1, [r1]        @ 00177BA4
    str r0, [r1, #0x54] @ 00177BA8
    bx lr               @ 00177BAC
    .word g_FieldWorld  @ 00177BB0
