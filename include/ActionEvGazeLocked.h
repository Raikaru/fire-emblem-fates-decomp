#ifndef FATES_ACTION_EV_GAZE_LOCKED_H
#define FATES_ACTION_EV_GAZE_LOCKED_H

#include "IState.h"

struct BattleUnit {
    unsigned char pad[0x144];
    unsigned char gazeLocked;    // 0x144
};

struct ActionEvGazeLocked : IState {
    unsigned char pad[0x14];
    BattleUnit* unit;           // 0x14
    unsigned char pad2[0x1c - 0x18];
    unsigned char enabled;      // 0x1c

    void Enter(void);
};

#endif
