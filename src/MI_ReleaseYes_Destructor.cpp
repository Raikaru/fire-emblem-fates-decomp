#include "MI_ReleaseYes.h"
// MI_ReleaseYes::~MI_ReleaseYes

extern void operator delete(void*);

extern "C" void _ZN13MI_ReleaseYesD0Ev(void* self) {
    operator delete(self);
}
