#include "HelpItemMove_Destructor.h"
// HelpItemMove::~HelpItemMove

extern void operator delete(void*);

extern "C" void _ZN12HelpItemMoveD0Ev(void* self) {
    operator delete(self);
}
