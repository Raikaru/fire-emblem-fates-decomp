.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CallbackBuilder_AssertMsg:
    @ StackTrace: CallbackBuilder::AssertMsg(const char*) const
    bx lr    @ 0050B8A8