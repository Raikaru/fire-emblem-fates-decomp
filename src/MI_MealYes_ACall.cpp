#include "MI_MealYes.h"

struct ProcDesc;

#if defined(__ARMCC_VERSION)
#define FATES_NOTAILCALL __attribute__((notailcall))
#else
#define FATES_NOTAILCALL
#endif


struct ProcInst {
    void Delete(void);
    void Jump(int) FATES_NOTAILCALL;
};

#undef FATES_NOTAILCALL

struct Proc {
    static ProcInst *FindByName(const char *name);
    static ProcInst *FindByDesc(const ProcDesc *desc);
};

extern const char g_DishWindow[];
extern ProcDesc g_MI_MealYes_ProcDesc;

int MI_MealYes::ACall(void) {
    if (Proc::FindByName(g_DishWindow) != 0) {
        Proc::FindByName(g_DishWindow)->Delete();
    }
    ProcInst *proc = Proc::FindByDesc(&g_MI_MealYes_ProcDesc);
    if (proc != 0) {
        proc->Jump(4);
    }
    return 0x101;
}
