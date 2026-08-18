#include "vps_wave17_accessors.h"

#pragma Otime
// Retail symbol: UnitActor::GetObjectColor(void) const
UnitActor::Color8 UnitActor::GetObjectColor(void) const {
    return Color8(0xff, 0xff, 0xff, objectColorAlpha);
}
