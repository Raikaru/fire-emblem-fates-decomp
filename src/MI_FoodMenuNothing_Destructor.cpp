#include "MI_FoodMenuNothing_Destructor.h"
// MI_FoodMenuNothing::~MI_FoodMenuNothing

extern void operator delete(void*);

extern "C" void _ZN18MI_FoodMenuNothingD0Ev(void* self) {
    operator delete(self);
}
