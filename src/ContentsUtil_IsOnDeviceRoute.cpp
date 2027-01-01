#include "vps_wave34_contents_accessors.h"

#pragma Otime

// ContentsUtil::IsOnDeviceRoute(Route::Type)
int ContentsUtil::IsOnDeviceRoute(Route::Type route) {
    unsigned short values[4] = {};
    unsigned int value = values[(int)route];
    if (value == 0) return 1;
    if (value > 7) goto not_on_device;
    if (g_RouteBought[value] < 2) goto not_on_device;
    return 1;
not_on_device:
    return 0;
}
