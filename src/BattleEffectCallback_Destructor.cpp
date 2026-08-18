#include "BattleEffectCallback.h"
// BattleEffectCallback::~BattleEffectCallback

extern void operator delete(void*);

extern "C" void _ZN20BattleEffectCallbackD0Ev(void* self) {
    operator delete(self);
}
