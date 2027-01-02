// Retail symbol: GameEffect::SetTimeCh(int)
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetTimeCh(int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->node.timeChannel = value;
    return *this;
}
