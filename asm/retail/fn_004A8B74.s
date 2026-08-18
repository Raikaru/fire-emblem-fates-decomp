.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_Error_isError:
    @ StackTrace: live2d::Error::isError(void)
    mov r0, #1    @ 004A8B74
    bx lr         @ 004A8B78