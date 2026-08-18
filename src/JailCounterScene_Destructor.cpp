#include "JailCounterScene_Destructor.h"
// JailCounterScene::~JailCounterScene

// Keep the ABI wrapper explicit so this isolated TU emits no synthetic RTTI.
extern "C" void* _ZN12CounterSceneD1Ev(void*);
extern void operator delete(void*);

extern "C" void _ZN18JailCounterSceneD0Ev(void* self) {
    operator delete(_ZN12CounterSceneD1Ev(self));
}
