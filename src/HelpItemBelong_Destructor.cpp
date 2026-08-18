#include "HelpItemBelong_Destructor.h"
// HelpItemBelong::~HelpItemBelong

extern void operator delete(void*);

extern "C" void _ZN14HelpItemBelongD0Ev(void* self) {
    operator delete(self);
}
