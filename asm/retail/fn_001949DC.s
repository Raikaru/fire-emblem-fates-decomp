.syntax unified
.text
.global _fates_text
_fates_text:

.arm
CameraState_ChangeToFocus:
    @ StackTrace: CameraState::ChangeToFocus(int)
    bx lr    @ 001949DC
