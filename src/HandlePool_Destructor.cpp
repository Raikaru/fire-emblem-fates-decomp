#include "HandlePool_Destructor.h"
// HandlePool::~HandlePool

extern void operator delete(void*);

extern "C" void _ZN10HandlePoolD0Ev(void* self) {
    operator delete(self);
}
