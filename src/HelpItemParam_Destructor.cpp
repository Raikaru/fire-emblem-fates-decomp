#include "HelpItemParam_Destructor.h"
// HelpItemParam::~HelpItemParam

extern void operator delete(void*);

extern "C" void _ZN13HelpItemParamD0Ev(void* self) {
    operator delete(self);
}
