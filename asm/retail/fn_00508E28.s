.syntax unified
.text
.global _fates_text
_fates_text:

.arm
SupportPool_Dump:
fn_00508E28:
    @ StackTrace: SupportPool::Dump(void) const
    ldr r0, [r0, #8]    @ 00508E28
    cmp r0, #0    @ 00508E2C
    beq .L00508E40    @ 00508E30
.L00508E34:
    ldr r0, [r0, #4]    @ 00508E34
    cmp r0, #0    @ 00508E38
    bne .L00508E34    @ 00508E3C
.L00508E40:
    bx lr    @ 00508E40
