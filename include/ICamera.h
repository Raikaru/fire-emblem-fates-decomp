#ifndef FATES_ICAMERA_H
#define FATES_ICAMERA_H

#pragma Otime

struct ICamera {
    const void *GetViewProj(int) const __attribute__((noinline,used));
};

#endif
