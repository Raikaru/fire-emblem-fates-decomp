#pragma Otime
#include "castle_Accessory_decls.h"

static inline void IncrementAccessory(int index, unsigned char *base) {
    if (base[index] != 0xC8)
        ++base[index];
}

// Retail symbol: castle::Accessory::AddAccessory(const AccessoryData*)
void castle::Accessory::AddAccessory(const AccessoryData *value) {
    int index = g_AccessoryStructList.GetIndex(value);
    IncrementAccessory(index, values);
}
