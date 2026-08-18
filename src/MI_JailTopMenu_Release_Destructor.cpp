#include "MI_JailTopMenu_Release_Destructor.h"
// MI_JailTopMenu_Release::~MI_JailTopMenu_Release

extern void operator delete(void*);

extern "C" void _ZN22MI_JailTopMenu_ReleaseD0Ev(void* self) {
    operator delete(self);
}
