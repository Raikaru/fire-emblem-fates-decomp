#include "ASTM_Change.h"
// ASTM_Change::~ASTM_Change

extern void operator delete(void*);

extern "C" void _ZN11ASTM_ChangeD0Ev(void* self) {
    operator delete(self);
}
