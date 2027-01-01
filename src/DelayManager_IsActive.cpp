#pragma Otime

#include "vps_wave34_contents_accessors.h"

int DelayManager::IsActive(void) {
    DelayManagerState *value = g_DelayManager;
    return value ? (value->active > 0 ? 1 : 0) : 0;
}
