#include "vps_wave34_accessors.h"

#pragma Otime

void *Live2DDefine::GetLive2DData(void) {
    return *(void **)g_Live2DDefine;
}
