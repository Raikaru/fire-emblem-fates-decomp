#pragma Otime
#include "GameConfigData.h"

void GameConfigData::SetInfoCapability(InfoCapability::Type type) {
    switch (type) {
    case InfoCapability::Normal:
        flags &= ~0x20000000u;
        flags |= 0x40000000u;
        break;
    case InfoCapability::Full:
        flags |= 0x20000000u;
        flags &= ~0x40000000u;
        break;
    default:
        flags &= ~0x20000000u;
        flags &= ~0x40000000u;
        break;
    }
}
