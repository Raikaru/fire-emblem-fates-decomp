.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Value_isStatic:
    @ StackTrace: live2d::Value::isStatic(void)
    mov r0, #0    @ 004A8EBC
    bx lr         @ 004A8EC0