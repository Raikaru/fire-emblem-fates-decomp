#include "BattleUnit.h"

AnimObj* BattleUnit::GetPrimaryRideAnimObj() {
    if (ride) return ride->animation.GetAnimObj(AnimConst::Primary);
    return 0;
}
