#include "MI_DiningCookingYes_Destructor.h"
// MI_DiningCookingYes::~MI_DiningCookingYes

extern void operator delete(void*);

extern "C" void _ZN19MI_DiningCookingYesD0Ev(void* self) {
    operator delete(self);
}
