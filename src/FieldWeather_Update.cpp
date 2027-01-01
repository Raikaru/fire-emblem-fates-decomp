#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::Update(float)
void FieldWeather::Update(float value) {
    FieldWeatherImpl *weather =
        *reinterpret_cast<FieldWeatherImpl **>(g_FieldWeatherState);
    if (weather)
        weather->Update(value);
}
