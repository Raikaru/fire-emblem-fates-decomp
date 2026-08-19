#pragma Otime
#include "vps_wave35_sound.h"

extern void operator delete(void *);

// RelianceItem::~RelianceItem(void)
extern "C" void _ZN12RelianceItemD0Ev(void *self) {
    operator delete(self);
}
