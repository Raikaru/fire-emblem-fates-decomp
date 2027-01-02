#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::GetWind(void)
nn::math::VEC3 *FieldWeather::GetWind(void) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        return &weather->wind;
    return &g_DefaultWind;
}
