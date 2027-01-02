#include "BattleUnit.h"
#include "BodyCollider.h"

void BattleUnit::DeleteBodyColliders() {
    if (bodyCollider) {
        delete bodyCollider;
        bodyCollider=0;
    }
}
