#include "contents_accessors.h"

#pragma Otime

// ContentsUtil::IsNeedMount(Route::Type)
int ContentsUtil::IsNeedMount(Route::Type route) {
    unsigned short values[4] = {};
    return values[(int)route] != 0;
}
