#include "vps_wave34_contents_accessors.h"

#pragma Otime

int ContentsUtil::IsMounted(void) {
    return g_ContentsState.mounted > 0;
}
