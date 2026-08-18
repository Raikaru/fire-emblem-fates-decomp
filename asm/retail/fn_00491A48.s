.syntax unified
.text
.global _fates_text
_fates_text:

.arm
castle_Lilith_SetPos:
    @ StackTrace: castle::Lilith::SetPos(int,int)
    ldr r2, [pc, #12]    @ 00491A48
    ldr r2, [r2]    @ 00491A4C
    strb r0, [r2, #40]    @ 00491A50
    strb r1, [r2, #41]    @ 00491A54
    bx lr    @ 00491A58
    .word 0x006D1FEC    @ 00491A5C
