#include "BattleUnit.h"
#include "AnimObj.h"

void BattleUnit::SetLocalTimeRate(float rate) {
    float step = rate * 0.5f;
    timeRate = rate;
    if (scene) {
        AnimObj *anim = scene->animation.GetAnimObj(AnimConst::Primary);
        if (anim) anim->step = step;
    }
    if (ride) {
        AnimObj *anim = ride->animation.GetAnimObj(AnimConst::Primary);
        if (anim) anim->step = step;
    }
}
