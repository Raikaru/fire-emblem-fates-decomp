#include "MI_DiningCookingNo_Destructor.h"
// MI_DiningCookingNo::~MI_DiningCookingNo

extern void operator delete(void*);

extern "C" void _ZN18MI_DiningCookingNoD0Ev(void* self) {
    operator delete(self);
}
