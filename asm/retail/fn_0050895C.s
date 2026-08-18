.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_0050895C:
    @ StackTrace: ProfilePool::Dump(void) const
    ldr r0, [r0, #8]    @ 0050895C
    cmp r0, #0    @ 00508960
    beq 0x00508974    @ 00508964
    ldr r0, [r0, #4]    @ 00508968
    cmp r0, #0    @ 0050896C
    bne 0x00508968    @ 00508970
    bx lr    @ 00508974
