#pragma Otime
#include "vps_wave40_battle_dialog.h"

// FoodMenuMultiple::IsFood1Select(void)
int FoodMenuMultiple::IsFood1Select(void) {
    typedef int (*Method)(void *);
    unsigned int *vtable = *reinterpret_cast<unsigned int **>(this);
    Method method = reinterpret_cast<Method>(vtable[264 / 4]);
    return method(this) ^ 1;
}
