#include "MI_MealYes.h"
// MI_MealYes::~MI_MealYes

extern void operator delete(void*);

extern "C" void _ZN10MI_MealYesD0Ev(void* self) {
    operator delete(self);
}
