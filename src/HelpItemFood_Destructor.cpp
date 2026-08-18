#include "HelpItemFood_Destructor.h"
// HelpItemFood::~HelpItemFood

extern void operator delete(void*);

extern "C" void _ZN12HelpItemFoodD0Ev(void* self) {
    operator delete(self);
}
