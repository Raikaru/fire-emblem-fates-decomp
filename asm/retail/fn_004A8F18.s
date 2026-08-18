.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004A8F18:
    @ StackTrace: live2d::Double::toDouble(double)
    vldr d0, [r0, #8]    @ 004A8F18
    bx lr                @ 004A8F1C