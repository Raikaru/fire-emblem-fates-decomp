#include "vps_wave14_light_reliance_accessors.h"

#pragma Otime
// Retail symbol: Reliance::GetMaxPoint(void) const
int Reliance::GetMaxPoint(void) const {
    if (values[3] < 99) return values[3];
    if (values[2] < 99) return values[2];
    if (values[1] < 99) return values[1];
    if (values[0] < 99) return values[0];
    return 0;
}
