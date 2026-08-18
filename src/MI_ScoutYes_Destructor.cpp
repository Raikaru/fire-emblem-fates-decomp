#include "MI_ScoutYes.h"
// MI_ScoutYes::~MI_ScoutYes

extern void operator delete(void*);

extern "C" void _ZN11MI_ScoutYesD0Ev(void* self) {
    operator delete(self);
}
