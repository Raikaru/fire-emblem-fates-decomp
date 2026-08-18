#include "HelpItemGemstone_Destructor.h"
// HelpItemGemstone::~HelpItemGemstone

extern void operator delete(void*);

extern "C" void _ZN16HelpItemGemstoneD0Ev(void* self) {
    operator delete(self);
}
