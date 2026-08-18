#include "ASTM_Buy.h"
// ASTM_Buy::~ASTM_Buy

extern void operator delete(void*);

extern "C" void _ZN8ASTM_BuyD0Ev(void* self) {
    operator delete(self);
}
