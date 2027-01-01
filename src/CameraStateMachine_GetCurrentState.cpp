#pragma Otime
// CameraStateMachine::GetCurrentState
#include "IState.h"
#include "CameraStateMachine.h"
#include "StateMachine.h"

IState *CameraStateMachine::GetCurrentState(void) const {
    IState *value = this->field_8;
    while (value) {
        IState *next = value->next;
        if (value->type != 2 && value->flag == 0) return value;
        value = next;
    }
    return 0;
}
