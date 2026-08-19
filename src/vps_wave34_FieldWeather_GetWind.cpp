#pragma Otime
#include "vps_wave34_fieldweather.h"

// Retail symbol: FieldWeather::GetWind(void)
nn::math::VEC3 *FieldWeather::GetWind(void) {
    FieldWeather *weather =
        *reinterpret_cast<FieldWeather **>(g_FieldWeatherState);
    if (weather)
        return reinterpret_cast<nn::math::VEC3 *>(
            reinterpret_cast<unsigned char *>(weather) + 8);
    return &g_DefaultWind;
}
