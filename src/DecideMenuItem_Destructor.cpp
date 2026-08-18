#include "DecideMenuItem.h"
// DecideMenuItem::~DecideMenuItem

extern void operator delete(void*);

extern "C" void _ZN14DecideMenuItemD0Ev(void* self) {
    operator delete(self);
}
