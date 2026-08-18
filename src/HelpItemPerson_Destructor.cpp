#include "HelpItemPerson_Destructor.h"
// HelpItemPerson::~HelpItemPerson

extern void operator delete(void*);

extern "C" void _ZN14HelpItemPersonD0Ev(void* self) {
    operator delete(self);
}
