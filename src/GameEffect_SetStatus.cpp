// Retail symbol: GameEffect::SetStatus(unsigned int)
#pragma Otime
#include "GameEffect.h"
#include "ObjectManager.h"

GameEffect GameEffect::SetStatus(unsigned int value) {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(handle));
    if (obj != 0) {
        const unsigned int mask = value;
        obj->status = mask | obj->status;
    }
    return *this;
}
