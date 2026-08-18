#include "HelpItemBase_Destructor.h"
// HelpItemBase::~HelpItemBase

extern void operator delete(void*);

extern "C" void _ZN12HelpItemBaseD0Ev(void* self) {
    operator delete(self);
}
