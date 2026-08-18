.syntax unified
.text
.global _fates_text
_fates_text:

.arm
live2d_IDrawData_setupTransform:
    @ StackTrace: live2d::IDrawData::setupTransform(live2d::ModelContext&,live2d::IDrawContext*)
    bx lr    @ 004AEED0