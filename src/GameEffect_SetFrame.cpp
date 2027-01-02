// Retail symbol: GameEffect::SetFrame(float)
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetFrame(float value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->node.SetAnimFrame(value);
    return *this;
}
