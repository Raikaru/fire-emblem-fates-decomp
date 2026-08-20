#include "AchieveBonus.h"

unsigned int AchieveBonus::GetRoute(void) {
    return *reinterpret_cast<unsigned int *>(g_AchieveBonus);
}
