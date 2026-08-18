.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_NullValue_isNull:
    @ StackTrace: live2d::NullValue::isNull(void)
    mov r0, #1    @ 004AF434
    bx lr         @ 004AF438