#pragma Otime
#include "EffectNode.h"
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
float GameEffect::GetRemain(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj == 0) return 0.0f;
    return ((EffectNode *)((char *)obj + 0x14))->GetRemainFrame();
}
