#ifndef FATES_PROC_JAIL_H
#define FATES_PROC_JAIL_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ProcJail : ProcInst {
    unsigned char pad30[0x7a4 - 0x30];
    void *leaveMenuArg;                  // 0x7A4: CreateSeqBind argument
    unsigned char pad7A8[0x7ac - 0x7a8];
    ExitCounterScene *exitCounterScene;  // 0x7AC
    unsigned char pad7B0[0x854 - 0x7b0];
    unsigned char scoutMenuState;        // 0x854: cleared by MI_ScoutNo::ACall

    virtual ~ProcJail(void);
    virtual void Persistent(void);

    void InitLeaveMenuSeq(void);
    void SetupExitCounterScene(void);
};

#endif
