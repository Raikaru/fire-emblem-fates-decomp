#include "MI_FoodMenuMultiple_Destructor.h"
// MI_FoodMenuMultiple::~MI_FoodMenuMultiple

extern void operator delete(void*);

extern "C" void _ZN19MI_FoodMenuMultipleD0Ev(void* self) {
    operator delete(self);
}
