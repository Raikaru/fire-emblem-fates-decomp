.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_DrawParam_setupDraw:
    @ StackTrace: live2d::DrawParam::setupDraw(void)
    bx lr    @ 004AEBF4