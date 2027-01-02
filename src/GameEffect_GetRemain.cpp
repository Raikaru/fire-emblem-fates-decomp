#pragma Otime
#include "EffectNode.h"
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
float GameEffect::GetRemain(void) const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(this->handle));
    if (obj == 0) return 0.0f;
    return obj->node.GetRemainFrame();
}
