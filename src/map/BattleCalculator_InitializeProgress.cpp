// Retail symbol: map::BattleCalculator::InitializeProgress(void)
#include "map_BattleCalculator.h"
#include "map_BattleInfo.h"
#include "Unit.h"

namespace map {

void BattleCalculator::InitializeProgress(void) {
    status[0].value = 0; unk14[0] = 0; unk24[0] = 0;
    status[1].value = 0; unk14[1] = 0; unk24[1] = 0;
    status[2].value = 0; unk14[2] = 0; unk24[2] = 0;
    status[3].value = 0; unk14[3] = 0; unk24[3] = 0;
    BattleInfo *info = this->info;
    BattleInfo::Side *side = &info->sides[0];
    status[0].value = side->unit->hp;
    unk14[0] = side->unit->unk135;
    for (int i = 1; i < 4; i++) {
        side = &info->sides[i];
        if (side->unit) {
            status[i].value = side->unit->hp;
            unk14[i] = side->unit->unk135;
        }
    }
}

}
