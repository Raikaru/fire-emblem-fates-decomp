#pragma Otime
#include "FieldWeather_decls.h"

// Retail symbol: FieldWeather::Free(void)
void FieldWeather::Free(void) {
    FieldWeatherImpl *weather =
        *reinterpret_cast<FieldWeatherImpl **>(g_FieldWeatherState);
    if (weather)
        delete weather;
}
