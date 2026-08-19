#pragma Otime
#include "vps_wave34_fieldweather.h"

// Retail symbol: FieldWeather::SetWind(nn::math::VEC3)
void FieldWeather::SetWind(nn::math::VEC3 value) {
    FieldWeather *weather =
        *reinterpret_cast<FieldWeather **>(g_FieldWeatherState);
    if (weather)
        *reinterpret_cast<nn::math::VEC3 *>(
            reinterpret_cast<unsigned char *>(weather) + 8) = value;
}
