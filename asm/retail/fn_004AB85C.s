.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_BDAffine_getType:
    @ StackTrace: live2d::BDAffine::getType(void)
    mov r0, #1    @ 004AB85C
    bx lr         @ 004AB860