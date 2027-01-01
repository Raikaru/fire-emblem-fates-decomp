#include "MI_MealYes.h"
#include "Proc.h"
#include "ProcInst.h"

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
