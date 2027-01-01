#pragma Otime
#include "GameHandle.h"
#include "GameEffect.h"

namespace ObjectManager { void *Get(const GameHandle &) __attribute__((noinline)); }
bool GameEffect::IsAlive(void) const {
    return ObjectManager::Get(*reinterpret_cast<const GameHandle *>(&this->handle)) != 0;
}
