#include "title_LooksMenuItem.h"
// title::LooksMenuItem::~LooksMenuItem

extern void operator delete(void*);

extern "C" void _ZN5title13LooksMenuItemD0Ev(void* self) {
    operator delete(self);
}
