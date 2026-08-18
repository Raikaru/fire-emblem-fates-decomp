#include "ActionStateMachine.h"

void ActionStateMachine::Clear(void) {
    this->timer = 0.0f;
    StateMachine::Clear();
}
