#include "MICategory_Destructor.h"
// MICategory::~MICategory

extern void operator delete(void*);

extern "C" void _ZN10MICategoryD0Ev(void* self) {
    operator delete(self);
}
