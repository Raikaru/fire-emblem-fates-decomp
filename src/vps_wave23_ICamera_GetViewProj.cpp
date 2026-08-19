#include "vps_wave23_camera_viewproj.h"

// Retail symbol: ICamera::GetViewProj(int) const
const void *ICamera::GetViewProj(int index) const {
    const void *values[2];
    values[0] = reinterpret_cast<const char *>(this) + 0x228;
    values[1] = reinterpret_cast<const char *>(this) + 0x268;
    return values[index];
}
