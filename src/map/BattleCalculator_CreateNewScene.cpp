// Retail symbol: map::BattleCalculator::CreateNewScene(void)
#include "map_BattleCalculator.h"
#include "std_nothrow.h"

namespace map {

BattleCalculator::Scene *BattleCalculator::CreateNewScene(void) {
    Scene *scene = new (std::nothrow) Scene;
    if (scene) {
        scene->next = 0;
        scene->side = 0;
        scene->type = 0;
        scene->unk08 = 0;
        scene->unk0C = 0;
        scene->unk10 = 0;
        scene->unk20[0] = status[0].value;
        scene->unk30[0] = unk14[0];
        scene->unk14 = 0;
        scene->unk20[1] = status[1].value;
        scene->unk30[1] = unk14[1];
        scene->unk18 = 0;
        scene->unk20[2] = status[2].value;
        scene->unk30[2] = unk14[2];
        scene->unk1C = 0;
        scene->unk20[3] = status[3].value;
        scene->unk30[3] = unk14[3];
    }
    Scene *old = tail;
    if (old) old->next = scene;
    tail = scene;
    if (old == 0) head = scene;
    return scene;
}

}
