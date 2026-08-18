.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_00175BB0:
    @ StackTrace: FieldConst::MapPos::MapPos(void)
    mov r1, #0    @ 00175BB0
    strb r1, [r0]    @ 00175BB4
    strb r1, [r0, #1]    @ 00175BB8
    bx lr    @ 00175BBC