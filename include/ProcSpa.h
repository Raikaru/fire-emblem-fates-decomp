#ifndef FATES_PROC_SPA_H
#define FATES_PROC_SPA_H

#include "ExitCounterScene.h"

struct ProcSpa {
    unsigned char pad[0x2ec];
    ExitCounterScene* exitCounterScene;

    void InitCounterSeq(void);
    void SetupExitCounterScene(void);
};

#endif
