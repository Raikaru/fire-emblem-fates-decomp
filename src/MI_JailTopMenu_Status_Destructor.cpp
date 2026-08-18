#include "MI_JailTopMenu_Status_Destructor.h"
// MI_JailTopMenu_Status::~MI_JailTopMenu_Status

extern void operator delete(void*);

extern "C" void _ZN21MI_JailTopMenu_StatusD0Ev(void* self) {
    operator delete(self);
}
