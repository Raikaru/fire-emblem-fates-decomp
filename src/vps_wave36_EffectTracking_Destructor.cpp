#pragma Otime
#include "vps_wave36_effect_tracking.h"

extern void operator delete(void *);

// EffectTracking::~EffectTracking(void)
extern "C" void _ZN14EffectTrackingD0Ev(void *self) {
    operator delete(self);
}
