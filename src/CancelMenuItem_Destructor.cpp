#include "CancelMenuItem.h"
// CancelMenuItem::~CancelMenuItem

extern void operator delete(void*);

extern "C" void _ZN14CancelMenuItemD0Ev(void* self) {
    operator delete(self);
}
