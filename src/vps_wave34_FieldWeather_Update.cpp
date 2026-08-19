#pragma Otime
#include "vps_wave34_fieldweather.h"

// Retail symbol: FieldWeather::Update(float)
void FieldWeather::Update(float value) {
    FieldWeatherImpl *weather =
        *reinterpret_cast<FieldWeatherImpl **>(g_FieldWeatherState);
    if (weather)
        weather->Update(value);
}
