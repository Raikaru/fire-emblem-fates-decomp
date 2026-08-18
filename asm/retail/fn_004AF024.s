.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_IDrawData_getType:
    @ StackTrace: live2d::IDrawData::getType(void)
    mov r0, #0    @ 004AF024
    bx lr         @ 004AF028