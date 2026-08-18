.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00507FE8:
    @ StackTrace: FieldCamera::IsBindControl(void) const
    ldr r0, [r0, #0x67c]    @ 00507FE8
    cmp r0, #0    @ 00507FEC
    ldrne r0, [r0, #0x54]    @ 00507FF0
    cmpne r0, #0    @ 00507FF4
    movne r0, #1    @ 00507FF8
    beq .L00508000    @ 00507FFC
.L00508000:
    bx lr    @ 00508000
