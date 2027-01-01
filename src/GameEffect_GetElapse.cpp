#pragma Otime
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
float GameEffect::GetElapse(void) const {
    void *obj = ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle));
    if (obj != 0) return *(float *)((char *)obj + 0x1c4);
    return 0.0f;
}
