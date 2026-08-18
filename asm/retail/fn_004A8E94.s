.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Value_toInt:
    @ StackTrace: live2d::Value::toInt(int)
    mov r0, r1    @ 004A8E94
    bx lr         @ 004A8E98