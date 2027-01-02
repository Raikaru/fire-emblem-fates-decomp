#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::SetType(WeatherConst::Type)
void FieldWeather::SetType(WeatherConst::Type value) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        weather->type = static_cast<unsigned char>(value);
}
