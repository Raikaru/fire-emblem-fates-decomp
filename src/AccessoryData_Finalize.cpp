#pragma Otime
#include "vps_wave36_accessory_data.h"

void AccessoryData::Finalize(void) {
    g_AccessoryStructList.Free(0);
}
