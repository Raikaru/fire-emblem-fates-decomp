#include "CastleButton_Destructor.h"

// Retail symbol: CastleButton::~CastleButton(void)
// Keep the ABI wrapper explicit so this isolated TU emits no synthetic RTTI.
extern "C" void* _ZN12ToggleButtonD1Ev(void*);
extern void operator delete(void*);

extern "C" void _ZN12CastleButtonD0Ev(void* self) {
    operator delete(_ZN12ToggleButtonD1Ev(self));
}
