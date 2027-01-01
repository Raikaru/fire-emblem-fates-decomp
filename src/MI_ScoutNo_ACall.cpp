#include "MI_ScoutNo.h"
#include "Proc.h"
#include "ProcJail.h"

struct ProcGameInfo {
    static void Resume(void);
};

extern ProcDesc g_MI_ScoutNo_ProcDesc;

int MI_ScoutNo::ACall(void) {
    ProcGameInfo::Resume();
    ProcJail *proc = static_cast<ProcJail *>(Proc::FindByDesc(&g_MI_ScoutNo_ProcDesc));
    if (proc != 0) {
        proc->scoutMenuState = 0;
    }
    return 0x401;
}
