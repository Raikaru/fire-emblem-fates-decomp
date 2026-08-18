#include "HelpItemJob_Destructor.h"
// HelpItemJob::~HelpItemJob

extern void operator delete(void*);

extern "C" void _ZN11HelpItemJobD0Ev(void* self) {
    operator delete(self);
}
