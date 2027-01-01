#ifndef FATES_CAMERASTATEMACHINE_H
#define FATES_CAMERASTATEMACHINE_H

#include "StateMachine.h"

struct IState;

struct CameraStateMachine : StateMachine {
    virtual void Tick();

    void ClearState(void);
    IState *GetCurrentState(void) const __attribute__((noinline, used));
};

#endif
