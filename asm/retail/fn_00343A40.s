.syntax unified
.text
.global _fates_text
_fates_text:

.arm
btl_DisableButton_Tick:
    @ StackTrace: btl::DisableButton::Tick(const btl::ButtonInput&)
    bx lr    @ 00343A40
