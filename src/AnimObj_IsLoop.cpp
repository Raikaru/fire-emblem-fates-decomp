#include "vps_wave16_accessors.h"

#pragma Otime
// Retail symbol: AnimObj::IsLoop(void) const
int AnimObj::IsLoop(void) const {
    if (frame == 0) {
        return 0;
    }
    if ((frame->loop & 1) == 0) {
        return 0;
    }
    return 1;
}
