.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00177BB4:
    @ StackTrace: FieldWorld::SetKeepTime(bool)
    ldr r1, [pc, #0xc]   @ 00177BB4
    ldr r1, [r1]         @ 00177BB8
    add r1, r1, #0x4000  @ 00177BBC
    strb r0, [r1, #0x9c] @ 00177BC0
    bx lr                @ 00177BC4
    .word g_FieldWorld   @ 00177BC8
