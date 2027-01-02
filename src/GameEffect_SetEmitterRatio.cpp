// Retail symbol: GameEffect::SetEmitterRatio(float)
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetEmitterRatio(float value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->node.SetEmitterRatio(value);
    return *this;
}
