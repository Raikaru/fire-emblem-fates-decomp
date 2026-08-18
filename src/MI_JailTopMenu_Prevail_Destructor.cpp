#include "MI_JailTopMenu_Prevail_Destructor.h"
// MI_JailTopMenu_Prevail::~MI_JailTopMenu_Prevail

extern void operator delete(void*);

extern "C" void _ZN22MI_JailTopMenu_PrevailD0Ev(void* self) {
    operator delete(self);
}
