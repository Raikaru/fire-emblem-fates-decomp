.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IState_Leave:
    @ StackTrace: IState::Leave(void)
    bx lr    @ 00445BD4
