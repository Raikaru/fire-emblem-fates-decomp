.syntax unified
.text
.global _fates_text
_fates_text:

.arm
FaceCallbackBody_Destructor:
    @ StackTrace: FaceCallbackBody::~FaceCallbackBody(void)
    bx lr    @ 001EA1E0
