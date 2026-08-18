.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AnimCtrl_OnPlayAnim:
    @ StackTrace: AnimCtrl::OnPlayAnim(AnimObj*)
    bx lr    @ 004E3038