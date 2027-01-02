// Retail symbol: GameEffect::SetIdling(int)
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetIdling(int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->node.SetIdling(value);
    return *this;
}
