#include "vps_wave34_contents_accessors.h"

#pragma Otime

// ContentsUtil::IsOwnedRoute(Route::Type)
int ContentsUtil::IsOwnedRoute(Route::Type route) {
    unsigned short values[4] = {};
    unsigned int value = values[(int)route];
    if (value == 0) return 1;
    if (value > 7) goto not_owned;
    if (g_RouteBought[value] == 0) goto not_owned;
    return 1;
not_owned:
    return 0;
}
