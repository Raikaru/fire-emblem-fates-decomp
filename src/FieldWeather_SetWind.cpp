#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::SetWind(nn::math::VEC3)
void FieldWeather::SetWind(nn::math::VEC3 value) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        weather->wind = value;
}
