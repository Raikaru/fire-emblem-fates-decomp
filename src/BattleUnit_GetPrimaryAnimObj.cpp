#include "BattleUnit.h"

AnimObj* BattleUnit::GetPrimaryAnimObj() {
    if (scene) return scene->animation.GetAnimObj(AnimConst::Primary);
    return 0;
}
