#include "HelpItemSimple_Destructor.h"
// HelpItemSimple::~HelpItemSimple

extern void operator delete(void*);

extern "C" void _ZN14HelpItemSimpleD0Ev(void* self) {
    operator delete(self);
}
