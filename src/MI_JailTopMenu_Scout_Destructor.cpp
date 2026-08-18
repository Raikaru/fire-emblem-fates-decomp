#include "MI_JailTopMenu_Scout_Destructor.h"
// MI_JailTopMenu_Scout::~MI_JailTopMenu_Scout

extern void operator delete(void*);

extern "C" void _ZN20MI_JailTopMenu_ScoutD0Ev(void* self) {
    operator delete(self);
}
