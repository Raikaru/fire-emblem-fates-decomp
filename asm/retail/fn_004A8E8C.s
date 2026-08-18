.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Value_size:
    @ StackTrace: live2d::Value::size(void)
    mov r0, #0    @ 004A8E8C
    bx lr         @ 004A8E90