#ifndef FATES_PROC_LILITH_H
#define FATES_PROC_LILITH_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ProcLilith : ProcInst {
    unsigned char pad30[0x534 - 0x30];
    ExitCounterScene* exitCounterScene;  // 0x534

    virtual ~ProcLilith(void);

    void SetupExitCounterScene(void);
};

#endif
