#include "GameConfig_Destructor.h"
// GameConfig::~GameConfig

extern void operator delete(void*);

extern "C" void _ZN10GameConfigD0Ev(void* self) {
    operator delete(self);
}
