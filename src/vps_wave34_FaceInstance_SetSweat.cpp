#pragma Otime
#include "vps_wave34_faceinstance.h"

// Retail symbol: FaceInstance::SetSweat(bool)
void FaceInstance::SetSweat(bool enabled) {
    if (state & 0x40000u)
        state &= ~0x40u;
    else
        state = (state & ~0x40u) |
            (static_cast<unsigned int>(enabled) << 6);
}
