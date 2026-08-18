#include "vps_wave14_light_reliance_accessors.h"

float LightSet::GetSkyWeight(void) const {
    return data != 0 ? data->skyWeight : 0.5f;
}
