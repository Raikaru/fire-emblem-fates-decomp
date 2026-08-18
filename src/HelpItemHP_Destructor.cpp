#include "HelpItemHP_Destructor.h"
// HelpItemHP::~HelpItemHP

extern void operator delete(void*);

extern "C" void _ZN10HelpItemHPD0Ev(void* self) {
    operator delete(self);
}
