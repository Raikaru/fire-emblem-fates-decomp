#include "HelpItemHold_Destructor.h"
// HelpItemHold::~HelpItemHold

extern void operator delete(void*);

extern "C" void _ZN12HelpItemHoldD0Ev(void* self) {
    operator delete(self);
}
