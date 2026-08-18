#include "MI_LilithTopMenu_Meal_Destructor.h"
// MI_LilithTopMenu_Meal::~MI_LilithTopMenu_Meal

extern void operator delete(void*);

extern "C" void _ZN21MI_LilithTopMenu_MealD0Ev(void* self) {
    operator delete(self);
}
