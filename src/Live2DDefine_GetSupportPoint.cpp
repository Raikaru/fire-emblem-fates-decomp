#include "vps_wave34_accessors.h"

#pragma Otime

int Live2DDefine::GetSupportPoint(void) {
    return *((unsigned char *)g_Live2DDefine + 0x30);
}
