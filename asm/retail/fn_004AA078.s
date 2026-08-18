.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Boolean_isStatic:
    @ StackTrace: live2d::Boolean::isStatic(void)
    mov r0, #1    @ 004AA078
    bx lr         @ 004AA07C