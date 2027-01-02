// Retail symbol: GameEffect::SetDelay(int)
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetDelay(int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->delay = static_cast<float>(static_cast<int>(value * 0.06f));
    return *this;
}
