#pragma Otime
#include "GameConfigData.h"

extern "C" unsigned char g_game_config[];
int GameConfigData::IsSpeedFast(void) const {
    if (speed == 1) {
        return 1;
    }
    unsigned char *value = *reinterpret_cast<unsigned char **>(g_game_config);
    unsigned int flags = *reinterpret_cast<unsigned int *>(value + 0x0c);
    if ((flags & 1) == 0) {
        return 0;
    }
    if (speed == 2) {
        return 1;
    }
    return 0;
}
