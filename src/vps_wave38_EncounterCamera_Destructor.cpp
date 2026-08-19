#pragma Otime
#include "vps_wave38_encounter_camera.h"

extern void operator delete(void *);

// EncounterCamera::~EncounterCamera(void)
extern "C" void _ZN15EncounterCameraD0Ev(void *self) {
    operator delete(_ZN16TransitionCameraD1Ev(self));
}
