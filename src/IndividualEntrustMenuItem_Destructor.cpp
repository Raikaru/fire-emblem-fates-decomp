#include "IndividualMenus.h"

// Retail symbol: IndividualEntrustMenuItem::~IndividualEntrustMenuItem(void)
// Keep the ABI wrapper explicit so this isolated TU emits no synthetic RTTI.
extern "C" void* _ZN13UnitMenuItemD1Ev(void*);
extern void operator delete(void*);

extern "C" void _ZN25IndividualEntrustMenuItemD0Ev(void* self) {
    operator delete(_ZN13UnitMenuItemD1Ev(self));
}
