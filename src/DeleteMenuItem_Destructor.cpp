#include "DeleteMenuItem.h"
// DeleteMenuItem::~DeleteMenuItem

extern void operator delete(void*);

extern "C" void _ZN14DeleteMenuItemD0Ev(void* self) {
    operator delete(self);
}
