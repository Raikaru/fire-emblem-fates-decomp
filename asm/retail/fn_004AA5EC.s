.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_UtDebug_println:
    @ StackTrace: live2d::UtDebug::println(const char*,...)
    bx lr    @ 004AA5EC