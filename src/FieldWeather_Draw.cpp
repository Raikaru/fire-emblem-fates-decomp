#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::Draw(void)
void FieldWeather::Draw(void) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        weather->Draw();
}
