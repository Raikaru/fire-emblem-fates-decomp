#include "ASBMenuItem.h"
// ASBMenuItem::~ASBMenuItem

extern void operator delete(void*);

extern "C" void _ZN11ASBMenuItemD0Ev(void* self) {
    operator delete(self);
}
