#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::SetType(WeatherConst::Type)
void FieldWeather::SetType(WeatherConst::Type value) {
    FieldWeather *weather =
        *reinterpret_cast<FieldWeather **>(g_FieldWeatherState);
    if (weather)
        *reinterpret_cast<unsigned char *>(
            reinterpret_cast<unsigned char *>(weather) + 4) =
            static_cast<unsigned char>(value);
}
