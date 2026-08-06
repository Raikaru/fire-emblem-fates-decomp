.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IState_Enter:
    @ StackTrace: IState::Enter(void)
    bx lr    @ 00445BD0
