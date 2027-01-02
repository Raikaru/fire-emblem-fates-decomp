#include "BattleUnit.h"
#include "AnimObj.h"

int BattleUnit::IsAnimFinished() const {
    if (scene) {
        AnimObj *anim = scene->animation.GetAnimObj(AnimConst::Primary);
        if (anim) return anim->IsFinished();
    }
    return true;
}
