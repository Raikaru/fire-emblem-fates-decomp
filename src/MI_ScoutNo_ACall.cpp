#include "MI_ScoutNo.h"

struct ProcDesc;

struct ProcInst {
    unsigned char pad[0x854];
    unsigned char state;
};

struct ProcGameInfo {
    static void Resume(void);
};

struct Proc {
    static ProcInst *FindByDesc(const ProcDesc *desc);
};

extern ProcDesc g_MI_ScoutNo_ProcDesc;

int MI_ScoutNo::ACall(void) {
    ProcGameInfo::Resume();
    ProcInst *proc = Proc::FindByDesc(&g_MI_ScoutNo_ProcDesc);
    if (proc != 0) {
        proc->state = 0;
    }
    return 0x401;
}
