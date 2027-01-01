#pragma Otime
extern "C" void *_ZN16TransitionCameraD1Ev(void *)
    __attribute__((noinline));
extern "C" void _ZN15EncounterCameraD0Ev(void *);

extern void operator delete(void *);

// EncounterCamera::~EncounterCamera(void)
extern "C" void _ZN15EncounterCameraD0Ev(void *self) {
    operator delete(_ZN16TransitionCameraD1Ev(self));
}
