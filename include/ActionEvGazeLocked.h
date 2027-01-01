#ifndef FATES_ACTION_EV_GAZE_LOCKED_H
#define FATES_ACTION_EV_GAZE_LOCKED_H

#include "BattleUnit.h"
#include "IState.h"

struct ActionEvGazeLocked : IState {
    BattleUnit* unit;           // 0x14
    unsigned char pad2[0x1c - 0x18];
    unsigned char enabled;      // 0x1c

    void Enter(void);
};

#endif
