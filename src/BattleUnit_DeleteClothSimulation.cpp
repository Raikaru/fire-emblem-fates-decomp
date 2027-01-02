#include "BattleUnit.h"
#include "BodyCollider.h"
#include "ClothGroup.h"

void BattleUnit::DeleteClothSimulation() {
    if (group) {
        delete group;
        group=0;
    }
    if (bodyCollider) {
        delete bodyCollider;
        bodyCollider=0;
    }
}
