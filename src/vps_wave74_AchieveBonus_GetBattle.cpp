#include "AchieveBonus.h"

unsigned int AchieveBonus::GetBattle(void) {
    return *reinterpret_cast<unsigned int *>(g_AchieveBonus + 4);
}
