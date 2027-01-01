#pragma Otime
#include "vps_wave57_castle_accessory.h"

// Retail symbol: castle::Accessory::AddAccessoryByIndex(int)
void castle::Accessory::AddAccessoryByIndex(int index) {
    if (values[index] != 0xC8)
        ++values[index];
}
