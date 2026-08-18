#include "HelpItemWeaponLv_Destructor.h"
// HelpItemWeaponLv::~HelpItemWeaponLv

extern void operator delete(void*);

extern "C" void _ZN16HelpItemWeaponLvD0Ev(void* self) {
    operator delete(self);
}
