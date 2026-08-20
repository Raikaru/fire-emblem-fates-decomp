#include "AchieveBonus.h"

unsigned int AchieveBonus::GetVisit(void) {
    return *reinterpret_cast<unsigned int *>(g_AchieveBonus + 8);
}
