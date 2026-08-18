.syntax unified
.text
.global _fates_text
_fates_text:

.arm
fn_004A8B7C:
    @ StackTrace: live2d::Error::isStatic(void)
    ldrsb r0, [r0, #0x20]    @ 004A8B7C
    bx lr    @ 004A8B80