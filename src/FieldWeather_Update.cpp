#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::Update(float)
void FieldWeather::Update(float value) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        weather->Update(value);
}
