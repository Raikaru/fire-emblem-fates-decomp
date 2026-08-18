#include "HelpItemUnitItem_Destructor.h"
// HelpItemUnitItem::~HelpItemUnitItem

extern void operator delete(void*);

extern "C" void _ZN16HelpItemUnitItemD0Ev(void* self) {
    operator delete(self);
}
