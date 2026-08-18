.syntax unified
.text
.global _fates_text
_fates_text:

.arm
prim_CaptureCallback_OnBegin:
    @ StackTrace: prim::CaptureCallback::OnBegin(void)
    bx lr    @ 00415850