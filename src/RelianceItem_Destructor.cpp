#pragma Otime
#include "sound_2.h"

extern void operator delete(void *);

// RelianceItem::~RelianceItem(void)
extern "C" void _ZN12RelianceItemD0Ev(void *self) {
    operator delete(self);
}
