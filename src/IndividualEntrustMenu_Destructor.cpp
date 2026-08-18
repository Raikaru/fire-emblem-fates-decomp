#include "IndividualMenus.h"

// Retail symbol: IndividualEntrustMenu::~IndividualEntrustMenu(void)
// Keep the ABI wrapper explicit so this isolated TU emits no synthetic RTTI.
extern "C" void* _ZN8UnitMenuD1Ev(void*);
extern void operator delete(void*);

extern "C" void _ZN21IndividualEntrustMenuD0Ev(void* self) {
    operator delete(_ZN8UnitMenuD1Ev(self));
}
