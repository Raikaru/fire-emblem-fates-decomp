#include "vps_wave14_light_reliance_accessors.h"

#pragma Otime
// Retail symbol: Reliance::GetMaxLevel(void) const
int Reliance::GetMaxLevel(void) const {
    if (values[3] < 99) return 4;
    if (values[2] < 99) return 3;
    if (values[1] < 99) return 2;
    if (values[0] < 99) return 1;
    return 0;
}
