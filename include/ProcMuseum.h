#ifndef FATES_PROCMUSEUM_H
#define FATES_PROCMUSEUM_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ExitCounterScene;

struct ProcMuseum : ProcInst {
    unsigned char pad30[0x34];
    ExitCounterScene *exitCounterScene;  // 0x64

    void ExitCounterScene(void);
    void StopAllSound(void);
    void SoundAllStop(void);
};

#endif
