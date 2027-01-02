#ifndef FATES_PRIM_H
#define FATES_PRIM_H

#include "Darkness.h"

namespace prim {
void PushState(void);
void PopState(void);
void BeginState(void);
void EndState(void);
void SetTarget(Target::Type);

void SetPriority(short);
struct Callback {
    static void ResetState(void);
    static void ResetCombiner(void);
};
struct StereoCallback {
    void OnEnd(void);
};
struct CaptureCallback {
    void OnBegin(void);
};
}

#endif
