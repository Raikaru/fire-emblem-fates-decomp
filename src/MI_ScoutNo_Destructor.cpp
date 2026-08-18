#include "MI_ScoutNo.h"
// MI_ScoutNo::~MI_ScoutNo

extern void operator delete(void*);

extern "C" void _ZN10MI_ScoutNoD0Ev(void* self) {
    operator delete(self);
}
