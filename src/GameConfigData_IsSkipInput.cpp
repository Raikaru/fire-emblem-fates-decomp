#pragma Otime
#include "GameConfigData.h"

int GameConfigData::IsSkipInput(void) const {
    return (g_game_config->skipFlags & 0x0a) != 0;
}
