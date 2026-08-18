.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_DDTexture_getType:
    @ StackTrace: live2d::DDTexture::getType(void)
    mov r0, #2    @ 004AEA10
    bx lr         @ 004AEA14