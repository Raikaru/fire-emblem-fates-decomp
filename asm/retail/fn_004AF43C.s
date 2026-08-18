.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_NullValue_isStatic:
    @ StackTrace: live2d::NullValue::isStatic(void)
    mov r0, #1    @ 004AF43C
    bx lr         @ 004AF440