.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Value_isNull:
    @ StackTrace: live2d::Value::isNull(void)
    mov r0, #0    @ 004A8E9C
    bx lr         @ 004A8EA0