#pragma Otime
struct EffectTracking;
extern "C" void _ZN14EffectTrackingD0Ev(void *);

extern void operator delete(void *);

// EffectTracking::~EffectTracking(void)
extern "C" void _ZN14EffectTrackingD0Ev(void *self) {
    operator delete(self);
}
