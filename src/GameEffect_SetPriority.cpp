// Retail symbol: GameEffect::SetPriority(int)
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetPriority(int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->priority = value;
    return *this;
}
