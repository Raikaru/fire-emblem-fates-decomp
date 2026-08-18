.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Value_isError:
    @ StackTrace: live2d::Value::isError(void)
    mov r0, #0    @ 004A8EB4
    bx lr         @ 004A8EB8