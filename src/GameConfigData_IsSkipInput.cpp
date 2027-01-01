#pragma Otime
#include "GameConfigData.h"

extern "C" unsigned char g_game_config[];
int GameConfigData::IsSkipInput(void) const {
    unsigned char *value = *reinterpret_cast<unsigned char **>(g_game_config);
    return (*reinterpret_cast<unsigned int *>(value + 0x14) & 0x0a) != 0;
}
