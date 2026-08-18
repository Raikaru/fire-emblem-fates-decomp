.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00177EAC:
    @ StackTrace: FieldWorld::GetFaceLowerColor(void)
    ldr r1, [pc, #0x24] @ 00177EAC
    ldr r1, [r1]        @ 00177EB0
    ldrb r2, [r1, #0x50] @ 00177EB4
    strb r2, [r0]        @ 00177EB8
    ldrb r2, [r1, #0x51] @ 00177EBC
    strb r2, [r0, #1]    @ 00177EC0
    ldrb r2, [r1, #0x52] @ 00177EC4
    strb r2, [r0, #2]    @ 00177EC8
    ldrb r1, [r1, #0x53] @ 00177ECC
    strb r1, [r0, #3]    @ 00177ED0
    bx lr                @ 00177ED4
    .word g_FieldWorld   @ 00177ED8
