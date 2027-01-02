// Retail symbol: GameEffect::SetLayerId(int)
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetLayerId(int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->node.layerId = value;
    return *this;
}
