#ifndef FATES_VPS_WAVE31_SIDECAMERA_H
#define FATES_VPS_WAVE31_SIDECAMERA_H

struct FixedCamera {
    FixedCamera(void);
    virtual ~FixedCamera(void);
};

struct SideCamera : FixedCamera {
    SideCamera(void) __attribute__((noinline,used));
    virtual ~SideCamera(void);
};

#endif
