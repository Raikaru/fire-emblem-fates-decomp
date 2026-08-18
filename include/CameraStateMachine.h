#ifndef FATES_CAMERA_STATE_MACHINE_H
#define FATES_CAMERA_STATE_MACHINE_H

#include "StateMachine.h"

struct CameraStateMachine : StateMachine {
    virtual void Tick();

    void ClearState(void);
};

#endif
