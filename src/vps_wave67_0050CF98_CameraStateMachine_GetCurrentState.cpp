#pragma Otime
// CameraStateMachine::GetCurrentState
struct IState {
    unsigned char padding0[8];
    IState *next;
    unsigned char padding1[4];
    unsigned char type;
    unsigned char padding2;
    unsigned char flag;
};
struct StateMachine { unsigned char padding0[8]; IState *field8; };
struct CameraStateMachine : StateMachine {
    IState *GetCurrentState(void) const __attribute__((noinline,used));
};
IState *CameraStateMachine::GetCurrentState(void) const {
    IState *value = this->field8;
    while (value) {
        IState *next = value->next;
        if (value->type != 2 && value->flag == 0) return value;
        value = next;
    }
    return 0;
}
