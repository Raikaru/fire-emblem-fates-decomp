.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Lilith_Get:
    @ StackTrace: castle::Lilith::Get(void)
    ldr r0, [pc, #4]    @ 00491A38
    ldr r0, [r0]    @ 00491A3C
    bx lr    @ 00491A40
    .word 0x006D1FEC    @ 00491A44
