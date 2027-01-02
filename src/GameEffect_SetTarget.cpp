// Retail symbol: GameEffect::SetTarget(prim::Target::Type)
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetTarget(prim::Target::Type value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) obj->target = value;
    return *this;
}
