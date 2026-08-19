#ifndef FATES_VPS_WAVE38_ENCOUNTER_CAMERA_H
#define FATES_VPS_WAVE38_ENCOUNTER_CAMERA_H

struct TransitionCamera {
    virtual ~TransitionCamera(void) __attribute__((noinline));
};

struct EncounterCamera : TransitionCamera {
    virtual ~EncounterCamera(void) __attribute__((noinline,used));
};

#endif
