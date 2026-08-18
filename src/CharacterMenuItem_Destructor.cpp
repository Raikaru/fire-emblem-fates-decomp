#include "CharacterMenuItem.h"
// CharacterMenuItem::~CharacterMenuItem

extern void operator delete(void*);

extern "C" void _ZN17CharacterMenuItemD0Ev(void* self) {
    operator delete(self);
}
