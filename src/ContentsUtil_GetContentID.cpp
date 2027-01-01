#include "vps_wave34_contents_accessors.h"

#pragma Otime

// ContentsUtil::GetContentID(Route::Type)
unsigned short ContentsUtil::GetContentID(Route::Type route) {
    unsigned short values[4] = {};
    return values[(int)route];
}
