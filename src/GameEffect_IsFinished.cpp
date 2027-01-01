#pragma Otime
#include "EffectNode.h"
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
bool GameEffect::IsFinished(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj == 0) return true;
    return ((EffectNode *)((char *)obj + 0x14))->IsFinished();
}
