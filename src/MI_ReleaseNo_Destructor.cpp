#include "MI_ReleaseNo.h"
// MI_ReleaseNo::~MI_ReleaseNo

extern void operator delete(void*);

extern "C" void _ZN12MI_ReleaseNoD0Ev(void* self) {
    operator delete(self);
}
