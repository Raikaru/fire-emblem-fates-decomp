#pragma Otime
#include "GameConfigData.h"

int GameConfigData::GetInfoCapability(void) const {
    if (flags & 0x20000000) {
        return 2;
    }
    if (flags & 0x40000000) {
        return 1;
    }
    return 0;
}
