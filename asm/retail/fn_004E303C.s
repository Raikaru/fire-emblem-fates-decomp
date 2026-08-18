.syntax unified
.text
.global _fates_text
_fates_text:

.arm
AnimCtrl_OnStopAnim:
    @ StackTrace: AnimCtrl::OnStopAnim(AnimObj*)
    bx lr    @ 004E303C