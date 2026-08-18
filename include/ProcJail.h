#ifndef FATES_PROC_JAIL_H
#define FATES_PROC_JAIL_H

#include "ExitCounterScene.h"

struct ProcJail {
    unsigned char pad[0x7ac];
    ExitCounterScene* exitCounterScene;

    void SetupExitCounterScene(void);
};

#endif
