#ifndef FATES_PROCMUSEUM_H
#define FATES_PROCMUSEUM_H

#include "ExitCounterScene.h"

struct ExitCounterScene;

struct ProcMuseum {
    unsigned char pad[0x64];
    ExitCounterScene *exitCounterScene;

    void ExitCounterScene(void);
    void StopAllSound(void);
    void SoundAllStop(void);
};

#endif
