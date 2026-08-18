.syntax unified
.text
.global _fates_text
_fates_text:

.arm
IState_Destructor:
    @ StackTrace: IState::~IState(void)
    bx lr    @ 00445C74
