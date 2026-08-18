.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00177EDC:
    @ StackTrace: FieldWorld::GetFaceUpperColor(void)
    ldr r1, [pc, #0x24] @ 00177EDC
    ldr r1, [r1]        @ 00177EE0
    ldrb r2, [r1, #0x4c] @ 00177EE4
    strb r2, [r0]        @ 00177EE8
    ldrb r2, [r1, #0x4d] @ 00177EEC
    strb r2, [r0, #1]    @ 00177EEF0
    ldrb r2, [r1, #0x4e] @ 00177EF4
    strb r2, [r0, #2]    @ 00177EF8
    ldrb r1, [r1, #0x4f] @ 00177EFC
    strb r1, [r0, #3]    @ 00177F00
    bx lr                @ 00177F04
    .word g_FieldWorld   @ 00177F08
