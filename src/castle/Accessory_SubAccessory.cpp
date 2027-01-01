#pragma Otime
#include "vps_wave57_castle_accessory.h"

static inline void DecrementAccessory(int index, unsigned char *base) {
    if (base[index] != 0)
        --base[index];
}

// Retail symbol: castle::Accessory::SubAccessory(const AccessoryData*)
void castle::Accessory::SubAccessory(const AccessoryData *value) {
    int index = g_AccessoryStructList.GetIndex(value);
    DecrementAccessory(index, values);
}
