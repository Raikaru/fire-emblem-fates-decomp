#ifndef FATES_VPS_WAVE23_CAMERA_VIEWPROJ_H
#define FATES_VPS_WAVE23_CAMERA_VIEWPROJ_H

#pragma Otime

struct ICamera {
    const void *GetViewProj(int) const __attribute__((noinline,used));
};

#endif
