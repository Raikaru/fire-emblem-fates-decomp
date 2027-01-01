#include "vps_wave31_structlist_dtor.h"

// Retail symbol: StructList::~StructList(void)
extern "C" void _ZN10StructListD1Ev(void *self) {
    *reinterpret_cast<void **>(self) = _ZTV10StructList;
}
