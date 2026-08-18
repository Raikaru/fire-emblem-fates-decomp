#include "MI_LilithMealYes_Destructor.h"
// MI_LilithMealYes::~MI_LilithMealYes

extern void operator delete(void*);

extern "C" void _ZN16MI_LilithMealYesD0Ev(void* self) {
    operator delete(self);
}
