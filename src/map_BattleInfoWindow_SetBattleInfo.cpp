#include "map_BattleInfoWindow.h"

namespace map {

static __attribute__((always_inline)) inline void SetBattleInfoFields(
    BattleInfoWindow* window, const BattleInfo* battleInfo, bool enabled) {
    window->battleInfo = battleInfo;
    window->hasBattleInfo = enabled;
}

void BattleInfoWindow::SetBattleInfo(const BattleInfo* battleInfo) {
    SetBattleInfoFields(this, battleInfo, true);
}

}
