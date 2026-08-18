#ifndef FATES_PROC_LILITH_H
#define FATES_PROC_LILITH_H

#include "ExitCounterScene.h"

struct ProcLilith {
    unsigned char pad[0x534];
    ExitCounterScene* exitCounterScene;

    void SetupExitCounterScene(void);
};

#endif
