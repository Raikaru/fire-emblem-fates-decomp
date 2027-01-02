#pragma Otime
#include "GameConfigData.h"

int GameConfigData::IsSpeedFast(void) const {
    if (speed == 1) {
        return 1;
    }
    unsigned int flags = g_game_config->speedFlags;
    if ((flags & 1) == 0) {
        return 0;
    }
    if (speed == 2) {
        return 1;
    }
    return 0;
}
