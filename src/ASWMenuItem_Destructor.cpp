#include "ASWMenuItem.h"
// ASWMenuItem::~ASWMenuItem

extern void operator delete(void*);

extern "C" void _ZN11ASWMenuItemD0Ev(void* self) {
    operator delete(self);
}
