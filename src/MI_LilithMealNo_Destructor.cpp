#include "MI_LilithMealNo_Destructor.h"
// MI_LilithMealNo::~MI_LilithMealNo

extern void operator delete(void*);

extern "C" void _ZN15MI_LilithMealNoD0Ev(void* self) {
    operator delete(self);
}
