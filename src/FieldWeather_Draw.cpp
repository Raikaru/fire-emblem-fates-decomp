#pragma Otime
#include "vps_wave34_fieldweather.h"

// Retail symbol: FieldWeather::Draw(void)
void FieldWeather::Draw(void) {
    FieldWeatherImpl *weather =
        *reinterpret_cast<FieldWeatherImpl **>(g_FieldWeatherState);
    if (weather)
        weather->Draw();
}
