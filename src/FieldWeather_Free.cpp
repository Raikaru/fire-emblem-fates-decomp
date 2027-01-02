#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::Free(void)
void FieldWeather::Free(void) {
    FieldWeatherImpl *weather = g_FieldWeatherState;
    if (weather)
        delete weather;
}
