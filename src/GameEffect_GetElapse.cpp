#pragma Otime
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
float GameEffect::GetElapse(void) const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(this->handle));
    if (obj != 0) return obj->node.elapsed;
    return 0.0f;
}
