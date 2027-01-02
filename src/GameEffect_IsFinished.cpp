#pragma Otime
#include "EffectNode.h"
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
bool GameEffect::IsFinished(void) const {
    GameEffectObject *obj = static_cast<GameEffectObject *>(ObjectManager::Get(this->handle));
    if (obj == 0) return true;
    return obj->node.IsFinished();
}
