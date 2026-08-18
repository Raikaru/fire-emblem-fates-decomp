#include "MI_DiningTopMenu_Cook_Destructor.h"
// MI_DiningTopMenu_Cook::~MI_DiningTopMenu_Cook

extern void operator delete(void*);

extern "C" void _ZN21MI_DiningTopMenu_CookD0Ev(void* self) {
    operator delete(self);
}
