#include "GameProfile.h"

extern const unsigned short g_GameProfileRouteFlags[];

#pragma Otime

bool GameProfile::IsBoughtRoute(Route::Type route) const {
    return (this->flags & g_GameProfileRouteFlags[(int)route]) != 0;
}
