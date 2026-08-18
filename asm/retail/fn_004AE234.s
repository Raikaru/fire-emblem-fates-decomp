.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_BDBoxGrid_getType:
    @ StackTrace: live2d::BDBoxGrid::getType(void)
    mov r0, #2    @ 004AE234
    bx lr         @ 004AE238