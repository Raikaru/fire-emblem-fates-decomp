#pragma Otime
#include "castle_Accessory_decls.h"

// Retail symbol: castle::Accessory::AddAccessoryByIndex(int)
void castle::Accessory::AddAccessoryByIndex(int index) {
    if (values[index] != 0xC8)
        ++values[index];
}
