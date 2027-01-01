#ifndef FATES_SIDECAMERA_H
#define FATES_SIDECAMERA_H

#include "FixedCamera.h"

struct SideCamera : FixedCamera {
    virtual ~SideCamera(void);

    SideCamera(void) __attribute__((noinline, used));
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int IsHitFovy(void) const;
};

#endif
