#include "vps_wave13_family_accessors.h"

#pragma Otime
// Retail symbol: unit::Family::BrotherSingle::GetLevel(int) const
int unit::Family::BrotherSingle::GetLevel(int level) const {
    if (level >= 10) return 3;
    if (level >= 5) return 2;
    if (level >= 1) return 1;
    return 0;
}
