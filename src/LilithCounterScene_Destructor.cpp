#include "LilithCounterScene_Destructor.h"
// LilithCounterScene::~LilithCounterScene

// Keep the ABI wrapper explicit so this isolated TU emits no synthetic RTTI.
extern "C" void* _ZN12CounterSceneD1Ev(void*);
extern void operator delete(void*);

extern "C" void _ZN21LilithCounterSceneD0Ev(void* self) {
    operator delete(_ZN12CounterSceneD1Ev(self));
}
