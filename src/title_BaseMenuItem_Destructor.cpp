#include "title_BaseMenuItem.h"
// title::BaseMenuItem::~BaseMenuItem

extern void operator delete(void*);

extern "C" void _ZN5title12BaseMenuItemD0Ev(void* self) {
    operator delete(self);
}
