#include "MI_FoodMenu_Destructor.h"
// MI_FoodMenu::~MI_FoodMenu

extern void operator delete(void*);

extern "C" void _ZN11MI_FoodMenuD0Ev(void* self) {
    operator delete(self);
}
