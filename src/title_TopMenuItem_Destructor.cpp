#include "title_TopMenuItem.h"
// title::TopMenuItem::~TopMenuItem

extern void operator delete(void*);

extern "C" void _ZN5title11TopMenuItemD0Ev(void* self) {
    operator delete(self);
}
