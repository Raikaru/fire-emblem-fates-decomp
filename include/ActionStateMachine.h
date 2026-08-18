#ifndef FATES_ACTION_STATE_MACHINE_H
#define FATES_ACTION_STATE_MACHINE_H

#include "StateMachine.h"

struct ActionStateMachine : StateMachine {
    virtual void Tick();

    float timer;
    void Clear(void);
};

#endif
