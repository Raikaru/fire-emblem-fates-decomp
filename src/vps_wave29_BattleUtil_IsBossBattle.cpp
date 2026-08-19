#include "vps_wave29_battleutil_boss.h"

// Retail symbol: BattleUtil::IsBossBattle(void)
bool IsBossBattle(void) {
    return GetBossUnitSide() != -1;
}
